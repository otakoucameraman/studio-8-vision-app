# Studio 8 pour DaVinci Resolve

Plugin OpenFX : les objectifs (265 caractères d'optiques), le prisme, la diffusion, la netteté et la clarté, la zone protégée, les pellicules, tirages, halation, glow, grain et usure du film de l'application Studio 8, avec le choix de la caméra (N-Log, S-Log3, Canon Log, V-Log, F-Log, LogC, RED, Blackmagic, D-Log, Apple Log, ACEScct, DaVinci Wide Gamut…).

## Installation

**Mac** (Intel et Apple Silicon) : ouvrez **Studio-8-Resolve-Mac.dmg**, puis double-cliquez sur **Installer Studio 8.pkg**. Si le Mac refuse : Réglages Système → Confidentialité et sécurité → « Ouvrir quand même ».

**Windows** (64 bits) : lancez **Studio-8-Resolve-Windows.exe**. Si Windows affiche « Windows a protégé votre ordinateur » : « Informations complémentaires » → « Exécuter quand même ».

**Quittez DaVinci Resolve avant d'installer**, puis relancez-le. Le groupe du haut du nœud doit afficher « Studio 8 – plugin version 3.0 » : si ce n'est pas le cas, c'est l'ancien plugin.

## Régler avec l'application Studio 8 (Mac)
Le nœud Studio 8 a un groupe **Studio 8** en haut :
1. **Ouvrir dans Studio 8** : l'image affichée du plan part dans l'application Studio 8 (dossier Images / Studio 8 / Resolve), avec toute son interface.
2. Réglez-la, puis touchez **↩ Renvoyer à DaVinci Resolve** dans l'application.
3. Dans le nœud, touchez **Appliquer le réglage de Studio 8** : le réglage est repris sur tout le plan. Tous les modules sont repris (Base, objectif, prisme, diffusion, netteté, glow, halation, pellicule, tirage, grain, usure, Finitions, Couleur, Référence, Flicker, zone protégée, exposition conservée) ; seul un réglage en plusieurs nœuds n'est repris que par son dernier nœud, ce que la ligne « État » signale.

Le rendu a été comparé à celui de l'application sur dix-huit réglages : écart moyen de 0,3 à 1,6 % hors grain et usure (le grain est aléatoire).

## Utilisation
1. Page **Étalonnage** → bibliothèque **Effets** → rubrique **Studio 8** → glissez **Studio 8** sur un nœud.
2. Dans **Source vidéo**, réglez **Caméra / profil d'enregistrement** sur la caméra du plan, et **Sortie** (Rec.709 gamma 2.4 par défaut).
3. Ce nœud fait la conversion de la caméra vers l'image finale : ne mettez pas en plus une LUT ou une conversion d'espace sur le même plan.

Le plugin calcule sur la carte graphique : Metal sur Mac, OpenCL sur PC. Sur PC, si Resolve est réglé en CUDA (cartes NVIDIA), le calcul passe quand même par la carte graphique, avec un aller-retour en mémoire un peu plus lent. Sans carte graphique utilisable, il calcule sur le processeur.

## Réglages
Le panneau reprend les volets de l'application, dans le même ordre et avec les mêmes noms : Source vidéo, Réglages de base, Référence, Objectif, Prisme, Flicker, Diffusion, Glow, Halation, Pellicule, Grain, Finitions, Étalonnage couleur, Zone protégée, Usure du film, Netteté. Chaque volet a sa case **Actif** et, quand il en a un dans l'application, son **Dosage global du groupe** (0 à 100 %).
- Choisir un objectif règle ses curseurs ; toucher un curseur passe en « Réglage personnel ».
- Toucher un réglage d'un volet éteint l'allume.
- Resolve dessine lui-même les curseurs : les vignettes, roues de couleur et masques au pinceau restent dans l'application. La Référence se choisit dans l'application, puis « Appliquer ».

## Anciens projets
Les nœuds posés avant la version 3.0 gardent leur rendu : ils s'appellent maintenant **Studio 8 (ancien, projets existants)**. Pour le nouveau panneau, glissez un nouveau nœud **Studio 8**.

## Exporter pour Instagram et TikTok
Montage ouvert, menu **Espace de travail → Scripts → Studio 8 - Export Instagram TikTok**. L'export part tout seul : MP4 H.264, petit côté ramené à 1080 (1080 × 1920 pour un montage vertical), cadence du montage, 15 Mb/s (20 au-dessus de 31 images par seconde), son AAC 48 kHz. Le fichier arrive dans Films (Mac) ou Vidéos (PC) → **Studio 8 Reseaux**. Cadrage, couleurs et exposition ne sont pas touchés. Instagram et TikTok réencodent toujours les vidéos reçues : ce format limite la perte, il ne la supprime pas.

## Variante DCTL
L'installateur dépose aussi **Studio 8 Vision.dctl** dans le dossier LUT de Resolve (rubrique « Studio 8 ») : effet **DCTL** sur un nœud, puis choisir Studio 8 Vision. Nécessite DaVinci Resolve **Studio**.

## Mise à jour
Essai du calcul carte graphique (Linux, avec un pilote OpenCL) : `resolve/essais/cltest.cpp` compare le calcul OpenCL au calcul de référence ; `resolve/essais/hote.cpp` charge le plugin dans un faux Resolve et vérifie le panneau.
Le calcul est fabriqué à partir de l'application : `node resolve/build.js`. Chaque envoi sur GitHub refabrique les deux installateurs (Release « resolve-plugin »).
