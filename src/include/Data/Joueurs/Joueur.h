#ifndef JOUEUR_H
#define JOUEUR_H

#include <string.h>

typedef struct Joueur {
    char pseudo[15];
    int jetons;
    int nbParties;
    struct Joueur *suivant;
} Joueur;

Joueur *rechercherJoueurs(Joueur *joueurs, const char *pseudo) ;

//void reserverMachine();

#endif