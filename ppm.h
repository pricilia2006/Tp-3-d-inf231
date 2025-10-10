#ifndef PPM_H
#define PPM_H

#include <stdio.h>  


typedef struct {
    int r, g, b;
} Pixel;


typedef struct {
    char version[3];
    int largeur;
    int hauteur;
    int max;
    Pixel **pixels;  
} ImagePPM;



/* Fonctions de gestion des fichiers PPM */
ImagePPM* lirePPM(const char *nomFichier);
void ecrirePPM(const ImagePPM *img, const char *nomFichier);
void libererPPM(ImagePPM *img);

/* Fonctions de traitement d’images */
void operation_gris(ImagePPM *img, const char *fichierSortie);
void operation_negatif(ImagePPM *img, const char *fichierSortie);
void operation_dom(ImagePPM *img, char c, int val, const char *fichierSortie);
void operation_cut(const ImagePPM *img, int l1, int l2, int c1, int c2, const char *fichierSortie);
void operation_filtreMedian(const ImagePPM *img, const char *fichierSortie);

/*  Fonction d’affichage d’informations */
void afficher_taille(const ImagePPM *img);

#endif 