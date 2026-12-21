# Studio 8 pour DaVinci Resolve

Plugin OpenFX : les objectifs (265 caractères d'optiques), le prisme, la diffusion, la netteté et la clarté, la zone protégée, les pellicules, tirages, halation, glow, grain et usure du film de l'application Studio 8, avec le choix de la caméra (N-Log, S-Log3, Canon Log, V-Log, F-Log, LogC, RED, Blackmagic, D-Log, Apple Log, ACEScct, DaVinci Wide Gamut…).

## Installation

**Mac** (Intel et Apple Silicon) : ouvrez **Studio-8-Resolve-Mac.dmg**, puis double-cliquez sur **Installer Studio 8.pkg**. Si le Mac refuse : Réglages Système → Confidentialité et sécurité → « Ouvrir quand même ».

**Windows** (64 bits) : lancez **Studio-8-Resolve-Windows.exe**. Si Windows affiche « Windows a protégé votre ordinateur » : « Informations complémentaires » → « Exécuter quand même ».

Puis relancez DaVinci Resolve.

## Régler avec l'application Studio 8 (Mac)
Le nœud Studio 8 a un groupe **Studio 8** en haut :
1. **Ouvrir dans Studio 8** : l'image affichée du plan part dans l'application Studio 8 (dossier Images / Studio 8 / Resolve), avec toute son interface.
2. Réglez-la, puis touchez **↩ Renvoyer à DaVinci Resolve** dans l'application.
3. Dans le nœud, touchez **Appliquer le réglage de Studio 8** : le réglage est repris sur tout le plan. Tous les modules sont repris (Base, objectif, prisme, diffusion, netteté, glow, halation, pellicule, tirage, grain, usure, Finitions, Couleur, Référence, Flicker, zone protégée, exposition conservée) ; seul un réglage en plusieurs nœuds n'est repris que par son dernier nœud, ce que la ligne « État » signale.

Le rendu a été comparé à celui de l'application sur onze réglages : écart moyen de 0,4 à 1,6 % (le grain est aléatoire).

## Utilisation
1. Page **Étalonnage** → bibliothèque **Effets** → rubrique **Studio 8** → glissez **Studio 8** sur un nœud.
2. Réglez **Caméra – espace d'entrée** sur la caméra du plan, et **Sortie** (Rec.709 gamma 2.4 par défaut).
3. Ce nœud fait la conversion de la caméra vers l'image finale : ne mettez pas en plus une LUT ou une conversion d'espace sur le même plan.

Le plugin calcule sur la carte graphique : Metal sur Mac, OpenCL sur PC. Sur PC, si Resolve est réglé en CUDA (cartes NVIDIA), le calcul passe quand même par la carte graphique, avec un aller-retour en mémoire un peu plus lent. Sans carte graphique utilisable, il calcule sur le processeur.

## Réglages
Les réglages sont rangés par groupes : Entrée et sortie, Objectif, Prisme, Diffusion, Netteté, Pellicule et tirage, Halation et glow, Grain, Usure du film, Mouvement, Finitions, Zone protégée (protection à 0 = arrêt).

## Variante DCTL
L'installateur dépose aussi **Studio 8 Vision.dctl** dans le dossier LUT de Resolve (rubrique « Studio 8 ») : effet **DCTL** sur un nœud, puis choisir Studio 8 Vision. Nécessite DaVinci Resolve **Studio**.

## Mise à jour
Essai du calcul carte graphique (Linux, avec un pilote OpenCL) : `resolve/essais/cltest.cpp` compare le calcul OpenCL au calcul de référence.
Le calcul est fabriqué à partir de l'application : `node resolve/build.js`. Chaque envoi sur GitHub refabrique les deux installateurs (Release « resolve-plugin »).
