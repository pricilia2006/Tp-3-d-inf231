# 🧑‍💻 Fiche de contribution – Projet PPM Viewer (INF231)

## 👨‍🎓 Informations de l’étudiant
- **Nom complet :** NKWEBO NGUEPI Joseph-Michel Shadrak  
- **Matricule :** 24G2857  
- **Filière :** Informatique – L2
- **Université :** Université de Yaoundé I  
- **UE :** INF231 – Techniques de conception d’algorithmes et structures de données  
- **TP :** Visionneuse et éditeur d’images PPM (Portable PixMap)

---

## 🧩 Contexte du projet
Ce projet consiste à concevoir une application en langage **C** permettant de **lire, afficher, modifier et enregistrer des images au format PPM (type P3)**.  
Le programme propose plusieurs fonctionnalités accessibles via une **interface en ligne de commande** telles que :
- la lecture d’une image,
- la conversion en niveaux de gris,
- la création du négatif,
- le découpage d’une zone spécifique,
- et l’application d’un filtre médian.

Ce travail entre dans le cadre de l’apprentissage des **structures de données dynamiques**, de la **modularité en C**, et de la **manipulation des fichiers**.

---

## 🧠 Partie développée par l’étudiant
J’ai personnellement conçu et implémenté le fichier :

### `src/image_operations.c`
Ce module contient toutes les **fonctions de traitement d’image** utilisées par le programme.  
Il est responsable des opérations suivantes :
1. **Conversion en niveaux de gris** (`convertToGrayscale`)  
   → Calcule la moyenne des valeurs R, G, B pour obtenir une teinte uniforme.  
2. **Création du négatif** (`createNegative`)  
   → Inverse chaque composante de couleur pour obtenir un effet négatif.  
3. **Découpage d’une image** (`cropImage`)  
   → Extrait une sous-image en fonction des coordonnées (l1, l2, c1, c2).  
4. **Application d’un filtre médian** (`applyMedianFilter`)  
   → Réduit le bruit dans l’image en calculant la médiane d’une fenêtre de pixels.  
5. **Mise à jour de la couleur dominante** (`applyColorDominance`)  
   → Augmente ou diminue la composante dominante (R, G ou B) d’un pixel.

Ces fonctions manipulent directement les **tableaux bidimensionnels de structures `Pixel`**, en appliquant des transformations sur chaque élément de l’image.

---

## ⚙️ Méthodologie de développement
- J’ai d’abord défini la **structure `Pixel`** (R, G, B) et la **structure `PPMImage`** pour stocker les métadonnées de l’image.  
- Ensuite, j’ai implémenté chaque fonction de manière **modulaire**, en veillant à :
  - respecter la plage de valeurs RGB (0 à `max_value`),
  - utiliser des **allocations dynamiques** (`malloc`) pour gérer la mémoire,
  - et assurer la **compatibilité avec les autres modules** du projet (`ppm_reader` et `command_handler`).
- J’ai aussi ajouté une fonction utilitaire `clamp()` pour limiter les valeurs RGB.

---

## 🧩 Difficultés rencontrées
1. **Gestion de la mémoire dynamique :**  
   Il fallait veiller à libérer la mémoire correctement après chaque traitement pour éviter les fuites (`freePPMImage`).
2. **Performance du filtre médian :**  
   Le tri des valeurs RGB des voisins nécessitait une implémentation efficace, j’ai choisi la fonction `qsort()` de la bibliothèque standard.
3. **Validation des coordonnées dans le découpage :**  
   J’ai ajouté des vérifications pour éviter les indices hors limites lors de la fonction `cropImage`.

---

## ✅ Résultats obtenus
Toutes les fonctionnalités du module `image_operations.c` ont été testées avec succès sur plusieurs images PPM.  
Les résultats obtenus sont conformes aux attentes :
- les conversions en gris et en négatif fonctionnent parfaitement,  
- le découpage crée correctement des sous-images valides,  
- et le filtre médian améliore efficacement la netteté des images bruitées.

---

## 📚 Compétences acquises
- Programmation modulaire en C  
- Manipulation de structures et pointeurs  
- Gestion de la mémoire dynamique  
- Lecture et écriture de fichiers PPM  
- Application d’algorithmes de traitement d’images de base  

---

## ✍️ Conclusion
Cette expérience m’a permis de consolider mes compétences en **programmation C structurée**, tout en découvrant les principes fondamentaux du **traitement d’images numériques**.  
J’ai appris à écrire un code clair, modulaire et documenté, en respectant la logique algorithmique vue en cours.

---

**Fait à Yaoundé, le [date à compléter]**  
**Étudiant :** *NKWEBO NGUEPI Joseph-Michel Shadrak*  
**Matricule :** *24G2857*
