#ifndef JOUEUR_H
#define JOUEUR_H


typedef struct Joueur {
    char pseudo[15];
    int nbMachines;
    int nbParties;
    int machine[10];
    int score[10][3];
    struct Joueur *suivant;
} Joueur;

//void libererJoueurs(NoeudJoueur *debut);

//void reserverMachine();

#endif
