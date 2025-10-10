# Projet de Traitement d'Images PPM - INF231

Ce projet, réalisé dans le cadre du cours **INF231 : Technique de Conception d'Algorithmes et Structures de Données**, est une application en langage C permettant de manipuler des images au format PPM (Portable PixMap).

## 1. Description du projet

L'objectif est de développer un programme en ligne de commande capable de lire, traiter et sauvegarder des images au format PPM (version P3). Le format PPM stocke des images non compressées où chaque pixel est représenté par ses composantes de couleur RGB (Rouge, Vert, Bleu).

Notre application, `ppmviewer`, offre une série d'opérations de manipulation d'images, allant de la modification des couleurs à des transformations plus complexes comme l'application de filtres.

## 2. Fonctionnalités implémentées

Le programme prend en charge les opérations suivantes, accessibles via une invite de commande interactive `ppmviewer>` :

| Commande | Description | Syntaxe |
| :--- | :--- | :--- |
| **Dominante** | Foncer ou éclaircir les pixels ayant une couleur dominante (Rouge, Vert ou Bleu). | `dom <R|G|B> <val> <fichier.ppm>` |
| **Niveaux de gris** | Convertir une image en noir et blanc en utilisant la moyenne des valeurs RGB de chaque pixel. | `gris <fichier.ppm>` |
| **Négatif** | Créer le négatif d'une image en inversant les couleurs de chaque pixel. | `neg <fichier.ppm> <fichier_resultat.ppm>` |
| **Taille** | Afficher les dimensions (largeur x hauteur) de l'image. | `size <fichier.ppm>` |
| **Découpage** | Extraire et sauvegarder une partie d'une image. | `cut <fichier.ppm> <l1> <l2> <c1> <c2> <fichier_resultat.ppm>` |
| **Filtre Médian** | Appliquer un filtre médian pour lisser l'image en remplaçant chaque pixel par la valeur médiane de ses 8 voisins. | `fil <fichier.ppm> <fichier_resultat.ppm>` |
| **Quitter** | Terminer l'application. | `quit` |

### Détails des commandes :
*   Pour la commande `dom`, `val` est un entier. Une valeur positive fonce l'image, une valeur négative l'éclaircit.
*   Pour la commande `cut`, les conditions `l1 < l2 < hauteur` et `c1 < c2 < largeur` doivent être respectées.

## 3. Organisation du code et implémentation

*(Cette section est à compléter par vos soins pour décrire votre travail)*

Ici, vous devriez décrire :
*   **La structure des fichiers :** Comment votre code est organisé (`main.c`, `ppm_utils.h`, `operations.c`, etc.).
*   **Les structures de données :** Par exemple, la structure `Image` ou `Pixel` que vous avez utilisée pour représenter les données PPM en mémoire.
*   **L'implémentation des opérations :** Une brève explication de l'algorithme pour chaque fonctionnalité (comment vous avez calculé la dominante, le filtre médian, etc.).
*   **La gestion des erreurs :** Comment votre programme gère les erreurs (fichier non trouvé, arguments invalides, etc.).

**Exemple :**
> "Notre projet est structuré en trois fichiers principaux : `ppmviewer.c` qui gère les entrées utilisateur, `ppm_io.c` pour la lecture et l'écriture des fichiers PPM, et `image_processing.c` qui contient la logique de chaque opération. Nous avons défini une structure `Pixel` pour les couleurs RGB et une structure `ImagePPM` contenant les métadonnées (largeur, hauteur) et un tableau de `Pixel`."

## 4. Comment compiler et exécuter le projet

### Prérequis
*   Un compilateur C (comme `gcc`).

### Compilation
Pour compiler le projet, ouvrez un terminal dans le répertoire racine et exécutez la commande suivante :
```bash
gcc -o ppmviewer *.c -lm
```
*(Adaptez cette commande si vous utilisez un Makefile ou une structure de fichiers différente)*

### Exécution
1.  Lancez l'application :
    ```bash
    ./ppmviewer
    ```
2.  L'invite de commande `ppmviewer>` apparaît.
3.  Utilisez les commandes décrites ci-dessus pour manipuler vos images.

**Exemple de session :**
```
$ ./ppmviewer
Application de traitement d'images PPM réalisée par [Vos Noms].
ppmviewer> size assets/image1.ppm
100 x 205
ppmviewer> neg assets/image1.ppm output/image1_neg.ppm
opération effectuée
ppmviewer> quit
$
```
