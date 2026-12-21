// Studio 8 — panneau Photoshop : envoie l'image visible à l'application Studio 8 (Mac),
// puis place le résultat renvoyé en nouveau calque « Studio 8 » (objet dynamique, au pixel près).
// La photo passe par le dossier « Images / Studio 8 / Photoshop » : l'application Studio 8 surveille ce dossier.
const { app, core, action, constants } = require('photoshop');
const uxp = require('uxp');
const lfs = uxp.storage.localFileSystem;

const $ = (s) => document.querySelector(s);
const say = (t) => { $('#st').textContent = t; };
let watch = null; // { file, t0, docId, pending }
let box = null, logFile = null;

const WIN = (() => { try { return require('os').platform() === 'win32'; } catch (e) { return false; } })();
const fwd = (p) => String(p).replace(/\\/g, '/');
const fileUrl = (p) => 'file:' + (/^[A-Za-z]:/.test(p) ? '/' : '') + fwd(p); // Mac : file:/Users/… ; Windows : file:/C:/Users/…
async function homeDir() {
  try { const h = require('os').homedir(); if (h) return fwd(h); } catch (e) {}
  const d = fwd((await lfs.getDataFolder()).nativePath), m = d.match(/^(\/Users\/[^/]+|[A-Za-z]:\/Users\/[^/]+)/);
  if (m) return m[1];
  throw new Error('dossier personnel introuvable');
}
// sous-dossier par son nom (gère les espaces, contrairement aux adresses « file: »)
async function sub(parent, name) {
  try { const e = await parent.getEntry(name); if (e && e.isFolder) return e; } catch (e) {}
  return await parent.createFolder(name);
}
async function getBox() {
  if (box) return box;
  const h = await homeDir();
  const pics = await lfs.getEntryWithUrl(fileUrl(h + '/Pictures'));
  box = await sub(await sub(pics, 'Studio 8'), 'Photoshop');
  return box;
}
// journal des étapes : s'il y a un souci, il dit où ça s'est arrêté
async function log(t) {
  try {
    const b = await getBox();
    if (!logFile) logFile = await b.createFile('journal.txt', { overwrite: false }).catch(() => b.getEntry('journal.txt'));
    const old = await logFile.read().catch(() => '');
    await logFile.write(String(old).slice(-20000) + new Date().toISOString() + '  ' + t + '\n');
  } catch (e) {}
}
const step = async (t) => { say(t); await log(t); };

async function findApp() {
  const h = await homeDir().catch(() => '');
  const places = WIN ? [[h + '/AppData/Local/Programs/Studio 8', ['Studio 8.exe']], ['C:/Program Files/Studio 8', ['Studio 8.exe']]]
                     : [['/Applications', ['Studio 8.app', 'Studio 8 Vision.app']], [h + '/Applications', ['Studio 8.app', 'Studio 8 Vision.app']]];
  for (const [dir, names] of places) {
    let d = null;
    try { d = await lfs.getEntryWithUrl(fileUrl(dir)); } catch (e) { continue; }
    for (const n of names) { try { const e = await d.getEntry(n); if (e) return WIN ? (dir + '/' + n).replace(/\//g, '\\') : dir + '/' + n; } catch (x) {} }
  }
  return '';
}

let sending = false;
async function send() {
  if (sending) return;
  const doc = app.activeDocument;
  if (!doc) { say('Ouvrez d\'abord une photo.'); return; }
  sending = true; $('#go').disabled = true;
  try {
    const b = await getBox();
    const name = 'Studio8_' + Date.now();
    const file = await b.createFile(name + '.tif', { overwrite: true });
    await step('1/4 Copie de l\'image visible…');
    await core.executeAsModal(async () => {
      const dup = await doc.duplicate(name, true); // copie, calques fusionnés ; l'original n'est pas touché
      try {
        if (dup.mode !== constants.DocumentMode.RGB) await dup.changeMode(constants.ChangeMode.RGB);
        if (dup.layers.length > 1) await dup.flatten();
        await step('2/4 Enregistrement en TIFF…');
        await action.batchPlay([{ _obj: 'save', as: { _obj: 'TIFF', byteOrder: { _enum: 'platform', _value: 'IBMPC' } },
          in: { _path: lfs.createSessionToken(file), _kind: 'local' }, copy: true, lowerCase: true }], { dialogOptions: 'dontDisplay' });
      } finally { await dup.closeWithoutSaving(); }
    }, { commandName: 'Studio 8 : préparation' });
    const m = await file.getMetadata();
    if (!m.size) throw new Error('le fichier TIFF est vide');
    watch = { file, docId: doc.id };
    await step('3/4 Envoi à Studio 8…');
    const req = await b.createFile(name + '.s8', { overwrite: true });
    await req.write(JSON.stringify({ path: fwd(file.nativePath), from: 'photoshop' }));
    // Ouvre Studio 8 s'il est trouvé dans Applications ; sinon il suffit de l'ouvrir soi-même : la photo l'attend dans le dossier
    const appPath = await findApp();
    let r = 'introuvable';
    if (appPath) { try { r = await uxp.shell.openPath(appPath, 'Ouvrir l\'application Studio 8'); } catch (e) { r = String(e.message || e); } }
    await log('application : ' + (appPath || 'non trouvée dans Applications') + (r ? ' (' + r + ')' : ' (ouverte)'));
    $('#stop').disabled = false;
    await step((r ? '4/4 Ouvrez l\'application Studio 8 : la photo vous y attend.' : '4/4 Image envoyée à Studio 8.') + ' Réglez-la, puis touchez « ↩ Renvoyer à Photoshop ». En attente du retour…');
  } catch (e) {
    await step('Envoi impossible : ' + (e.message || e));
  } finally { sending = false; $('#go').disabled = false; }
}

// Retour : Studio 8 dépose « photo.tif.retour » à côté de la photo renvoyée ; le panneau (de n'importe quel Photoshop ouvert) la place
let polling = false;
async function poll() {
  if (polling) return;
  polling = true;
  try {
    const b = await getBox();
    const all = await b.getEntries();
    for (const m of all.filter((e) => e.isFile && /\.tif\.retour$/.test(e.name))) {
      const name = m.name.replace(/\.retour$/, '');
      try { await m.delete(); } catch (e) {}
      const file = all.find((e) => e.name === name);
      if (!file) { await step('Retour reçu, mais la photo ' + name + ' est introuvable.'); continue; }
      await bringBack(file, watch && watch.file && watch.file.name === name ? watch.docId : null);
    }
  } catch (e) { /* dossier pas encore créé, ou fichier en cours d'écriture : on réessaie */ }
  finally { polling = false; }
}
async function bringBack(file, docId) {
  let doc = docId != null ? app.documents.find((d) => d.id === docId) : null;
  if (!doc) doc = app.activeDocument;
  if (!doc) { // aucun document ouvert : la photo s'ouvre simplement
    await core.executeAsModal(async () => { await app.open(file); }, { commandName: 'Studio 8 : retour' });
    await step('Retour de Studio 8 : photo ouverte.'); return;
  }
  await step('Retour de Studio 8 : placement du calque…');
  try {
    await core.executeAsModal(async () => {
      app.activeDocument = doc;
      await action.batchPlay([{ _obj: 'placeEvent', null: { _path: lfs.createSessionToken(file), _kind: 'local' },
        freeTransformCenterState: { _enum: 'quadCenterState', _value: 'QCSAverage' },
        offset: { _obj: 'offset', horizontal: { _unit: 'pixelsUnit', _value: 0 }, vertical: { _unit: 'pixelsUnit', _value: 0 } } }], { dialogOptions: 'dontDisplay' });
      try { doc.activeLayers[0].name = 'Studio 8'; } catch (e) {}
    }, { commandName: 'Studio 8 : retour' });
    await step('Nouveau calque « Studio 8 ». Vous pouvez renvoyer encore depuis Studio 8.');
  } catch (e) { await step('Placement impossible : ' + (e.message || e) + '. Le fichier est dans Images / Studio 8 / Photoshop.'); }
}

$('#go').addEventListener('click', send);
try { $('#ver').textContent = 'Panneau version ' + (require('uxp').versions.plugin || ''); } catch (e) {}
$('#stop').addEventListener('click', () => { watch = null; $('#stop').disabled = true; say(''); });
setInterval(poll, 1000);
