# Dossier « ia » : reconnaissance pour le masque IA

L'application charge ces fichiers à la première utilisation du masque IA (volet « Masque IA »).
Tout le calcul se fait sur l'appareil : aucune photo n'est envoyée ailleurs.

| Fichier | Rôle | Origine |
|---|---|---|
| `vision.js`, `wasm/` | moteur MediaPipe Tasks Vision 0.10.14 | paquet npm `@mediapipe/tasks-vision` (`vision_bundle.mjs` renommé) |
| `seg.tflite` | cheveux, peau, vêtements, accessoires, arrière-plan | `selfie_multiclass_256x256` (float32, version 1) |
| `face.task` | repères du visage : yeux, iris, sourcils, lèvres | `face_landmarker` (float16, version 1) |
| `touch.tflite` | objet cliqué dans l'image | `magic_touch` (float32, version 1) |

MediaPipe et ces modèles sont publiés par Google sous licence Apache 2.0 (https://www.apache.org/licenses/LICENSE-2.0).

Les fichiers binaires ne sont pas rangés dans le dépôt de travail : `telecharger.sh` les récupère et vérifie leur empreinte ;
`app/publier.sh` les copie ensuite dans le dépôt public, qui les sert à l'application (lien direct, application Mac et PC).
