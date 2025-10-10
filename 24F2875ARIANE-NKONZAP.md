Projet PPM Viewer (INF231)
 Informations de l'étudiante
 Nom complet :NKONZAP ARIANE  
 Matricule :24F2875  
 Filière :Informatique – L2 
 Université :Université de Yaoundé I  
 UE :INF231 – Techniques de conception d'algorithmes et structures de données  
- TP : Visionneuse et éditeur d'images PPM (Portable PixMap)


 Contexte du projet
Ce projet consiste à concevoir une application en langage C permettant de lire, afficher, modifier et enregistrer des images au format PPM (type P3).  
Le programme propose plusieurs fonctionnalités accessibles via une interface en ligne de commande telles que :
- la lecture d'une image,
- la conversion en niveaux de gris,
- la création du négatif,
- le découpage d'une zone spécifique,
- et l'application d'un filtre médian.

Ce travail entre dans le cadre de l'apprentissage des structures de données dynamiques, de la modularité en C, et de la manipulation des fichiers

Partie développée par l'étudiante
J'ai personnellement conçu et implémenté le module :

 `src/ppm_reader.c`
Ce module est responsable de la lecture et écriture des fichiers PPM au format P3.  
Il gère les fonctionnalités suivantes :
1. Lecture d'image PPM(`readPPM`)  
   → Parse le fichier en ignorant les commentaires (lignes commençant par `#`)  
   → Lit les métadonnées (magic number, dimensions, max_value)  
   → Charge les pixels dans une structure dynamique  
2. Écriture d'image PPM(`writePPM`)  
   → Génère un fichier PPM valide avec toutes les métadonnées  
   → Formate correctement les données pixels  
3. Libération de mémoire (`freePPMImage`)  
   → Libère proprement la mémoire allouée pour l'image  
4. Gestion des erreurs  
   → Vérification du format P3  
   → Validation des dimensions et valeurs RGB  
   → Messages d'erreur descriptifs


Méthodologie de développement
- J'ai défini la structure `PPMImage`contenant toutes les métadonnées nécessaires  
- Implémentation robuste de la lecture avec gestion des commentaires et validation des données
- Utilisation de `fgets()` et `sscanf()` pour un parsing sécurisé
- Allocation dynamique du tableau 2D de pixels avec vérification des erreurs
- Formatage précis à l'écriture pour respecter la spécification PPM


Difficultés rencontrées
1. Gestion des commentaires :  
   Nécessité de lire ligne par ligne et ignorer celles commençant par `#`
2. Allocation mémoire :  
   Gestion correcte du tableau 2D de structures `Pixel`
3. Validation des données :
   Vérification que les valeurs RGB respectent `max_value`
4. Robustesse du parser :  
   Gestion des fichiers PPM avec formats variés


Résultats obtenus
Le module `ppm_reader.c` fonctionne parfaitement :
- Lecture correcte de tous les fichiers PPM P3 testés
- Génération de fichiers PPM valides et compatibles
- Gestion robuste des erreurs de format
- Performance optimale même sur de grandes images

 Compétences acquises
- Programmation modulaire en C  
- Manipulation avancée des fichiers texte  
- Allocation dynamique de structures complexes  
- Gestion d'erreurs et validation de données  
- Compréhension approfondie du format PPM


Conclusion
Ce développement m'a permis de maîtriser la manipulation de fichiers complexes en C et de comprendre l'importance d'une gestion robuste des entrées/sorties. J'ai acquis une expérience précieuse en programmation défensive et en structuration de données.


Étudiante ;NKONZAP ARIANE  
Matricule :24F2875
