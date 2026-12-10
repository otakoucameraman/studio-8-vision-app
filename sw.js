/* Studio 8 — lien direct (hors de Claude) : la page s'ouvre aussi sans connexion.
   Le réseau passe en premier, pour que la dernière version arrive dès qu'il y a une connexion ;
   s'il ne répond pas en 3 secondes (ou pas du tout), la copie gardée sur l'appareil sert à sa place
   et la nouvelle version, si elle finit d'arriver, remplace la copie pour la fois suivante. */
const C = 's8-1';
self.addEventListener('install', e => {
  self.skipWaiting();
  e.waitUntil(caches.open(C).then(c => c.addAll(['./', 'manifest.webmanifest', 'icon-180.png', 'icon-192.png'])).catch(() => {}));
});
self.addEventListener('activate', e => {
  e.waitUntil(caches.keys().then(ks => Promise.all(ks.filter(k => k !== C).map(k => caches.delete(k)))).then(() => self.clients.claim()));
});
self.addEventListener('fetch', e => {
  const r = e.request;
  if (r.method !== 'GET') return;
  const u = new URL(r.url);
  if (u.origin !== location.origin || /\/version\.json$/.test(u.pathname)) return; // le numéro de version se lit toujours en ligne
  const nav = r.mode === 'navigate';
  const key = nav ? './' : u.origin + u.pathname;   // la page sous une seule clé ; les autres fichiers sans leurs paramètres
  const wait = nav && u.searchParams.has('v');      // « Mettre à jour » : on attend la nouvelle version, sans limite de 3 secondes
  let fin; e.waitUntil(new Promise(z => { fin = z; }));
  e.respondWith((async () => {
    const c = await caches.open(C);
    const old = await c.match(key);
    const net = (async () => {
      let x = nav ? await fetch(u.href, { cache: 'no-cache' }) : await fetch(r);
      if (nav && x.redirected) x = await fetch(r);
      if (x.ok && x.type === 'basic' && !x.redirected) c.put(key, x.clone()).then(fin, fin); else fin();
      return x;
    })();
    net.catch(fin);
    if (!old) return net;
    try {
      const x = await (wait ? net : Promise.race([net, new Promise(z => setTimeout(z, 3000))]));
      return x && (x.ok || x.type === 'opaqueredirect') ? x : old;
    } catch (err) { return old; }
  })());
});
