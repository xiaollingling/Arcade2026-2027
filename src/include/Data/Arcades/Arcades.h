#ifndef ARCADES_H
#define ARCADES_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Arcades {
    char nom[15];
    char typeDeJeu[15]; 
    int etat;
    float prix;
    struct Arcades *suivant;
} Arcades;

// Fonctions d'arcades
void ajouterArcades(Arcades **arcadess, const Arcades *nouvelle, size_t position);
void supprimerArcades(Arcades **arcadess, const char *nom);
void remplacerArcades(Arcades *arcadess, const Arcades *nouvelle);   
void modifierArcades(Arcades *arcadess, const char *nom, const char *typeDeJeu, const int etat, float prix);

Arcades *rechercherArcades(Arcades *arcadess, const char *nom);

#endif