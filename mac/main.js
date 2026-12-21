// Studio 8 — coquille de l'application Mac : une fenêtre qui affiche l'application (index.html)
// et lui donne l'accès aux fichiers de l'ordinateur (voir preload.js).
const { app, BrowserWindow, Menu, dialog, ipcMain, shell } = require('electron');
const path = require('path');
const fs = require('fs');

// L'application s'appelait « Studio 8 Vision » : on garde son dossier de données, pour que la bibliothèque,
// les réglages et les presets déjà enregistrés restent là après le changement de nom.
app.setPath('userData', path.join(app.getPath('appData'), 'Studio 8 Vision'));

// ---------- Mise à jour automatique ----------
// L'application est un seul fichier (index.html). Au lancement, on regarde s'il en existe une version plus récente
// dans le dépôt public ; si oui on la télécharge dans le dossier de données et c'est elle qui s'ouvre ensuite.
const UPDATE_URL = process.env.S8V_UPDATE_URL || 'https://raw.githubusercontent.com/otakoucameraman/studio-8-vision-app/main';
const readV = (f) => { try { return Number(JSON.parse(fs.readFileSync(f, 'utf8')).v) || 0; } catch (e) { return 0; } };
const updDir = () => path.join(app.getPath('userData'), 'maj');
const bundledV = () => readV(path.join(__dirname, 'version.json'));
function pageToLoad() { // la version téléchargée si elle est plus récente que celle livrée dans le DMG
  const f = path.join(updDir(), 'index.html');
  return readV(path.join(updDir(), 'version.json')) > bundledV() && fs.existsSync(f) ? f : path.join(__dirname, 'index.html');
}
const say = (msg) => { if (win) win.webContents.executeJavaScript('typeof toast==="function"&&toast(' + JSON.stringify(msg) + ',true)').catch(() => {}); };
async function checkUpdate(manual) {
  try {
    const cur = Math.max(bundledV(), readV(path.join(updDir(), 'version.json')));
    const r = await fetch(UPDATE_URL + '/version.json?t=' + Date.now(), { cache: 'no-store' });
    if (!r.ok) throw new Error('HTTP ' + r.status);
    const v = Number((await r.json()).v) || 0;
    if (v <= cur) { if (manual) say('Studio 8 est à jour.'); return; }
    const h = await fetch(UPDATE_URL + '/index.html?t=' + Date.now(), { cache: 'no-store' });
    if (!h.ok) throw new Error('HTTP ' + h.status);
    const txt = await h.text();
    if (txt.length < 100000 || !txt.includes('id="brand"') || !txt.includes('</html>')) throw new Error('fichier de mise à jour incomplet');
    fs.mkdirSync(updDir(), { recursive: true });
    fs.writeFileSync(path.join(updDir(), 'index.html.tmp'), txt);
    fs.renameSync(path.join(updDir(), 'index.html.tmp'), path.join(updDir(), 'index.html'));
    fs.writeFileSync(path.join(updDir(), 'version.json'), JSON.stringify({ v }));
    if (!win) return;
    const a = await dialog.showMessageBox(win, { type: 'info', buttons: ['Mettre à jour maintenant', 'Plus tard'], defaultId: 0, cancelId: 1,
      message: 'Une nouvelle version de Studio 8 est prête.', detail: 'Vos photos, réglages et presets sont conservés. « Plus tard » : elle sera active au prochain lancement.' });
    if (a.response === 0 && win) win.loadFile(pageToLoad());
  } catch (e) { if (manual) say('Vérification de la mise à jour impossible (' + (e.message || e) + ').'); }
}

let win = null;

// ---------- Photos reçues d'un autre logiciel ----------
// Capture One (« Modifier avec… → Studio 8 ») et le Finder envoient un fichier (open-file) ;
// le panneau Studio 8 de Photoshop ouvre l'adresse studio8://edit?path=…&from=photoshop (open-url).
let pending = [], pageReady = false;
function deliver() {
  if (!win || !pageReady || !pending.length) return;
  const l = JSON.stringify(pending); pending = [];
  win.webContents.executeJavaScript('window.s8Open?window.s8Open(' + l + '):(window.__s8pend=(window.__s8pend||[]).concat(' + l + '))').catch(() => {});
  if (win.isMinimized()) win.restore();
  win.show(); win.focus();
}
function receive(o) { pending.push(o); if (!win && app.isReady()) createWindow(); deliver(); }
const slash = (p) => String(p).replace(/\\/g, '/'); // chemins Windows écrits avec « / », comme sur Mac (Node les accepte)
function fromUrl(u) { try { const q = new URL(u); const p = q.searchParams.get('path'); if (p) receive({ path: slash(p), from: q.searchParams.get('from') || '' }); } catch (x) {} }
app.on('open-file', (e, p) => { e.preventDefault(); receive({ path: slash(p), from: 'captureone' }); });
app.on('open-url', (e, u) => { e.preventDefault(); fromUrl(u); });
// Windows : un fichier (« Ouvrir avec », Capture One) ou une adresse studio8:// arrive dans la ligne de commande,
// au premier lancement ou, l'application étant déjà ouverte, dans une seconde instance qui transmet puis se ferme
function fromArgv(argv) {
  for (const a of argv.slice(1)) {
    if (/^studio8:/i.test(a)) fromUrl(a);
    else if (/\.(tiff?|jpe?g|png)$/i.test(a) && fs.existsSync(a)) receive({ path: slash(path.resolve(a)), from: 'captureone' });
  }
}
if (process.platform !== 'darwin') {
  if (!app.requestSingleInstanceLock()) app.quit();
  else { app.on('second-instance', (_e, argv) => fromArgv(argv)); app.whenReady().then(() => fromArgv(process.argv)); }
}
app.setAsDefaultProtocolClient('studio8');

function createWindow() {
  win = new BrowserWindow({
    width: 1500, height: 950, minWidth: 900, minHeight: 600,
    title: 'Studio 8', backgroundColor: '#0c0c0c',
    webPreferences: {
      preload: path.join(__dirname, 'preload.js'),
      // L'application est un fichier local unique, sans contenu distant : le pont de fichiers est posé directement sur la page.
      contextIsolation: false, nodeIntegration: false, sandbox: false,
    },
  });
  pageReady = false;
  win.webContents.on('did-finish-load', () => { pageReady = true; deliver(); });
  win.loadFile(pageToLoad());
  // Aucun lien ne doit ouvrir une page dans la fenêtre de l'application.
  win.webContents.setWindowOpenHandler(({ url }) => { if (/^https?:/.test(url)) shell.openExternal(url); return { action: 'deny' }; });
  win.webContents.on('will-navigate', (e) => e.preventDefault());
  win.on('closed', () => { win = null; });
}

// Menu sans « Annuler / Rétablir » système : Cmd+Z et Cmd+Maj+Z sont gérés par l'application elle-même.
function buildMenu() {
  const tpl = [
    { label: app.name, submenu: [{ role: 'about', label: 'À propos de Studio 8' }, { label: 'Rechercher une mise à jour…', click: () => checkUpdate(true) }, { type: 'separator' },
      { role: 'hide', label: 'Masquer Studio 8' }, { role: 'hideOthers', label: 'Masquer les autres' }, { role: 'unhide', label: 'Tout afficher' },
      { type: 'separator' }, { role: 'quit', label: 'Quitter Studio 8' }] },
    { label: 'Édition', submenu: [{ role: 'cut', label: 'Couper' }, { role: 'copy', label: 'Copier' }, { role: 'paste', label: 'Coller' }, { role: 'selectAll', label: 'Tout sélectionner' }] },
    { label: 'Présentation', submenu: [{ role: 'reload', label: 'Recharger' }, { role: 'togglefullscreen', label: 'Plein écran' }, { type: 'separator' }, { role: 'toggleDevTools', label: 'Outils de diagnostic' }] },
    { label: 'Fenêtre', submenu: [{ role: 'minimize', label: 'Réduire' }, { role: 'zoom', label: 'Agrandir' }] },
  ];
  Menu.setApplicationMenu(Menu.buildFromTemplate(tpl));
}

// Fenêtres de choix du Mac (photos ou dossier)
ipcMain.handle('choose', async (_e, opt) => {
  const o = opt || {};
  const r = await dialog.showOpenDialog(win, o.files
    ? { title: 'Choisissez les photos ou les vidéos', properties: ['openFile', 'multiSelections'], filters: [{ name: 'Photos et vidéos', extensions: ['jpg', 'jpeg', 'png', 'tif', 'tiff', 'mp4', 'mov', 'm4v', 'webm', 'mkv', 'avi', 'mts', 'm2ts', 'mxf', '3gp', 'mpg', 'mpeg', 'wmv', 'nev', 'braw', 'r3d'] }] }
    : { title: o.title || 'Choisissez un dossier', properties: ['openDirectory', 'createDirectory'] });
  if (r.canceled) return o.files ? [] : null;
  return o.files ? r.filePaths : r.filePaths[0];
});

ipcMain.handle('reveal', (_e, p) => { try { shell.showItemInFolder(path.normalize(p)); return true; } catch (e) { return false; } });
app.whenReady().then(() => { buildMenu(); createWindow(); setTimeout(() => checkUpdate(false), 4000); });
app.on('activate', () => { if (!win) createWindow(); });
app.on('window-all-closed', () => app.quit());
