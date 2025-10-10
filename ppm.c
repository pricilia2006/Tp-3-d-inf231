#include <stdio.h>      
#include <stdlib.h>     
#include <string.h>     
#include <ctype.h>      
#include "ppm.h"        


//LirePPM
ImagePPM* lirePPM(const char *nomFichier) {
    FILE *f = fopen(nomFichier, "r");   
    if (!f) {                           
        printf("Erreur : impossible d'ouvrir %s\n", nomFichier);
        return NULL;
    }

    
    ImagePPM *img = malloc(sizeof(ImagePPM));

    
    fscanf(f, "%s", img->version);          
    fscanf(f, "%d %d", &img->largeur, &img->hauteur);
    fscanf(f, "%d", &img->max);             

    
    img->pixels = malloc(img->hauteur * sizeof(Pixel *));
    for (int i = 0; i < img->hauteur; i++) {
        img->pixels[i] = malloc(img->largeur * sizeof(Pixel));
    }

    for (int i = 0; i < img->hauteur; i++) {
        for (int j = 0; j < img->largeur; j++) {
            fscanf(f, "%d %d %d", 
                &img->pixels[i][j].r, 
                &img->pixels[i][j].g, 
                &img->pixels[i][j].b);
        }
    }

    fclose(f); 
    return img;
}


//écrirePPM
void ecrirePPM(const ImagePPM *img, const char *nomFichier) {
    FILE *f = fopen(nomFichier, "w");  
    if (!f) {
        printf("Erreur : impossible d'écrire dans %s\n", nomFichier);
        return;
    }

    
    fprintf(f, "%s\n%d %d\n%d\n", img->version, img->largeur, img->hauteur, img->max);

    
    for (int i = 0; i < img->hauteur; i++) {
        for (int j = 0; j < img->largeur; j++) {
            fprintf(f, "%d %d %d ", 
                img->pixels[i][j].r, 
                img->pixels[i][j].g, 
                img->pixels[i][j].b);
        }
        fprintf(f, "\n"); 
    }

    fclose(f); 
}


//LibérerPPM
void libererPPM(ImagePPM *img) {
    for (int i = 0; i < img->hauteur; i++) free(img->pixels[i]);
    free(img->pixels);
    free(img);
}


//Opération_gris
void operation_gris(ImagePPM *img, const char *fichierSortie) {
    for (int i = 0; i < img->hauteur; i++) {
        for (int j = 0; j < img->largeur; j++) {
            int m = (img->pixels[i][j].r + img->pixels[i][j].g + img->pixels[i][j].b) / 3;
            img->pixels[i][j].r = img->pixels[i][j].g = img->pixels[i][j].b = m;
        }
    }
    ecrirePPM(img, fichierSortie);
    printf("Image transformée en gris et enregistrée dans %s\n", fichierSortie);
}


// operation_negatif
void operation_negatif(ImagePPM *img, const char *fichierSortie) {
    for (int i = 0; i < img->hauteur; i++) {
        for (int j = 0; j < img->largeur; j++) {
            img->pixels[i][j].r = img->max - img->pixels[i][j].r;
            img->pixels[i][j].g = img->max - img->pixels[i][j].g;
            img->pixels[i][j].b = img->max - img->pixels[i][j].b;
        }
    }
    ecrirePPM(img, fichierSortie);
    printf("Négatif créé dans %s\n", fichierSortie);
}



//operation_dom
void operation_dom(ImagePPM *img, char c, int val, const char *fichierSortie) {
    char color = toupper(c);
    for (int i = 0; i < img->hauteur; i++) {
        for (int j = 0; j < img->largeur; j++) {
            
            int max = img->pixels[i][j].r;
            char dom = 'R';
            if (img->pixels[i][j].g > max) { max = img->pixels[i][j].g; dom = 'G'; }
            if (img->pixels[i][j].b > max) { max = img->pixels[i][j].b; dom = 'B'; }

            if (dom == color) {
                img->pixels[i][j].r += val;
                img->pixels[i][j].g += val;
                img->pixels[i][j].b += val;
                
                if (img->pixels[i][j].r < 0) img->pixels[i][j].r = 0;
                if (img->pixels[i][j].r > img->max) img->pixels[i][j].r = img->max;
                if (img->pixels[i][j].g < 0) img->pixels[i][j].g = 0;
                if (img->pixels[i][j].g > img->max) img->pixels[i][j].g = img->max;
                if (img->pixels[i][j].b < 0) img->pixels[i][j].b = 0;
                if (img->pixels[i][j].b > img->max) img->pixels[i][j].b = img->max;
            }
        }
    }
    ecrirePPM(img, fichierSortie);
    printf("Opération dom terminée ; %s créé\n", fichierSortie);
}


// afficher_taille
void afficher_taille(const ImagePPM *img) {
    printf("Taille de l'image : %d x %d\n", img->largeur, img->hauteur);
}


// operation_cut
void operation_cut(const ImagePPM *img, int l1, int l2, int c1, int c2, const char *fichierSortie) {
    if (l1 < 0 || l2 > img->hauteur || c1 < 0 || c2 > img->largeur) {
        printf("Coordonnées invalides.\n");
        return;
    }

    ImagePPM sub;
    strcpy(sub.version, img->version);
    sub.largeur = c2 - c1;
    sub.hauteur = l2 - l1;
    sub.max = img->max;

    sub.pixels = malloc(sub.hauteur * sizeof(Pixel *));
    for (int i = 0; i < sub.hauteur; i++) {
        sub.pixels[i] = malloc(sub.largeur * sizeof(Pixel));
        for (int j = 0; j < sub.largeur; j++) {
            sub.pixels[i][j] = img->pixels[l1 + i][c1 + j];
        }
    }

    ecrirePPM(&sub, fichierSortie);
    printf("Image découpée enregistrée dans %s\n", fichierSortie);

    for (int i = 0; i < sub.hauteur; i++) free(sub.pixels[i]);
    free(sub.pixels);
}


// operation_filtreMedian
void operation_filtreMedian(const ImagePPM *img, const char *fichierSortie) {
    ecrirePPM(img, fichierSortie);
    printf("Filtre médian (non implémenté) ; %s créé\n", fichierSortie);
}