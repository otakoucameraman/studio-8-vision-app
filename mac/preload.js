// Pont entre l'application (index.html) et le Mac : même interface que l'application installée depuis Claude
// (claude.use('desktop')), mais fournie ici directement, sans Claude.
const fs = require('fs/promises');
const os = require('os');
const path = require('path');
const { exec } = require('child_process');
const { ipcRenderer, webUtils } = require('electron');

const sl = (p) => String(p).replace(/\\/g, '/'); // chemins Windows écrits avec « / », comme sur Mac
const ex = (p) => (typeof p === 'string' && p.startsWith('~/') ? path.join(os.homedir(), p.slice(2)) : p);
const flags = (s) => ({ isFile: s.isFile(), isDirectory: s.isDirectory(), isSymbolicLink: s.isSymbolicLink() });

const desktop = {
  fs: {
    async readFile(p, enc) { const b = await fs.readFile(ex(p), enc); return enc ? b : new Uint8Array(b.buffer, b.byteOffset, b.byteLength); },
    async writeFile(p, d, enc) { await fs.writeFile(ex(p), d, enc); },
    async appendFile(p, d, enc) { await fs.appendFile(ex(p), d, enc); },
    async exists(p) { try { await fs.access(ex(p)); return true; } catch (e) { return false; } },
    async mkdir(p, o) { await fs.mkdir(ex(p), o); },
    async readdir(p) { return (await fs.readdir(ex(p), { withFileTypes: true })).map((e) => Object.assign({ name: e.name }, flags(e))); },
    async rename(a, b) { await fs.rename(ex(a), ex(b)); },
    async stat(p) { const s = await fs.stat(ex(p)); return Object.assign({ size: s.size, mtimeMs: s.mtimeMs }, flags(s)); },
  },
  childProcess: {
    exec: (cmd, o) => new Promise((res) => exec(cmd, { timeout: (o && o.timeout) || 0, cwd: o && o.cwd, maxBuffer: 64 << 20 },
      (err, stdout, stderr) => res({ stdout: String(stdout), stderr: String(stderr), code: err ? (typeof err.code === 'number' ? err.code : 1) : 0, signal: (err && err.signal) || null, truncated: false }))),
  },
  os: { platform: async () => process.platform, homedir: async () => sl(os.homedir()) },
  app: { dock: { setIcon: async () => ({ written: false }) } },
  permissions: { state: async () => 'granted' },
  install: { state: async () => 'installed' },
  // Propres à l'application Mac autonome :
  pathFor: (file) => { try { return sl(webUtils.getPathForFile(file) || ''); } catch (e) { return ''; } }, // vrai chemin d'un fichier glissé-déposé
  chooseFiles: async () => (await ipcRenderer.invoke('choose', { files: true })).map(sl),
  chooseFolder: async (title) => { const r = await ipcRenderer.invoke('choose', { title }); return r ? sl(r) : r; },
  reveal: (p) => ipcRenderer.invoke('reveal', ex(p)), // montre un fichier dans le Finder ou l'Explorateur
};

window.claude = { use: async (name) => (name === 'desktop' ? desktop : null) };
