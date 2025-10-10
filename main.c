#include <stdio.h>     
#include <stdlib.h>     
#include <string.h>     
#include "ppm.h"        

int main() {
    printf("Application de traitement d'images PPM\n");
    printf("Tapez 'help' pour voir la liste des commandes disponibles.\n");

    char commande[50];   
    char fichier1[100];  
    char fichier2[100];  
    char couleur;        
    int val, l1, l2, c1, c2;

    while (1) {
        printf("ppmviewer> "); 
        scanf("%s", commande); 
        
        if (strcmp(commande, "quit") == 0) {
            printf("Fermeture du programme...\n");
            break;
        }

        
        else if (strcmp(commande, "size") == 0) {
            scanf("%s", fichier1);
            ImagePPM *img = lirePPM(fichier1);
            if (img) {
                afficher_taille(img);
                libererPPM(img);
            }
        }

        
        else if (strcmp(commande, "gris") == 0) {
            scanf("%s", fichier1);
            ImagePPM *img = lirePPM(fichier1);
            if (img) {
                char sortie[120];
                sprintf(sortie, "%s_gris.ppm", fichier1);
                operation_gris(img, sortie);
                libererPPM(img);
            }
        }


        else if (strcmp(commande, "neg") == 0) {
            scanf("%s %s", fichier1, fichier2);
            ImagePPM *img = lirePPM(fichier1);
            if (img) {
                operation_negatif(img, fichier2);
                libererPPM(img);
            }
        }

        
        else if (strcmp(commande, "dom") == 0) {
            scanf(" %c %d %s", &couleur, &val, fichier1);
            ImagePPM *img = lirePPM(fichier1);
            if (img) {
                char sortie[120];
                sprintf(sortie, "%s_dom.ppm", fichier1);
                operation_dom(img, couleur, val, sortie);
                libererPPM(img);
            }
        }

        
        else if (strcmp(commande, "cut") == 0) {
            scanf("%s %d %d %d %d %s", fichier1, &l1, &l2, &c1, &c2, fichier2);
            ImagePPM *img = lirePPM(fichier1);
            if (img) {
                operation_cut(img, l1, l2, c1, c2, fichier2);
                libererPPM(img);
            }
        }

        
        else if (strcmp(commande, "fil") == 0) {
            scanf("%s %s", fichier1, fichier2);
            ImagePPM *img = lirePPM(fichier1);
            if (img) {
                operation_filtreMedian(img, fichier2);
                libererPPM(img);
            }
        }

        
        else if (strcmp(commande, "help") == 0) {
            printf("\nListe des commandes disponibles :\n");
            printf(" size <fichier.ppm>                -> Afficher la taille de l'image\n");
            printf(" gris <fichier.ppm>                -> Convertir l'image en niveaux de gris\n");
            printf(" neg <fichier_entree> <fichier_sortie> -> Créer le négatif de l'image\n");
            printf(" dom <R|G|B> <val> <fichier.ppm>   -> Modifier la luminosité des pixels dominants\n");
            printf(" cut <fichier> l1 l2 c1 c2 <sortie>-> Extraire une sous-image\n");
            printf(" fil <fichier_entree> <fichier_sortie> -> Appliquer un filtre médian (simplifié)\n");
            printf(" quit                              -> Quitter le programme\n\n");
        }

        
        else {
            printf("Commande inconnue. Tapez 'help' pour la liste.\n");
        }
    
    

  return 0;
}
