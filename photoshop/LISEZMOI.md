# Studio 8 pour Photoshop

Panneau qui envoie l'image visible à l'application Mac **Studio 8**, puis replace le résultat en nouveau calque « Studio 8 » (objet dynamique, au pixel près, l'original n'est pas touché).

Installation : double-cliquez sur **Studio-8-Photoshop.ccx** (Creative Cloud l'installe ; acceptez l'avertissement « plugin hors Marketplace »). Puis dans Photoshop : **Plugins → Studio 8**.

Nécessite Photoshop 2023 (24.2) ou plus récent et l'application Studio 8 installée dans Applications.

Fonctionnement : le panneau enregistre une copie fusionnée de l'image (TIFF) dans **Images / Studio 8 / Photoshop**, avec une petite fiche `.s8`, puis ouvre Studio 8. L'application surveille ce dossier et ouvre la photo d'elle-même. « ↩ Renvoyer à Photoshop » réécrit le TIFF ; le panneau le place en calque. Le fichier `journal.txt` de ce dossier note chaque étape (utile en cas de souci).

Le paquet `.ccx` est un simple zip de ce dossier, fabriqué par `.github/workflows/mac-app.yml`.
