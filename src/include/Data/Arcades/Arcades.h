#ifndef ARCADES_H
#define ARCADES_H

typedef struct Arcades {
    char nom[15];
    char typeDeJeu[15]; 
    char etat[11];
    float prix;
    struct Arcades *suivant;
} Arcades;

#endif

