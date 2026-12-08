#ifndef ARCADES_H
#define ARCADES_H

typedef struct Arcades {
    char nom[15];
    char typeDeJeu[15];
    int etat;
    float prix;
    struct Arcades *suivant;
} Arcades;

#endif

