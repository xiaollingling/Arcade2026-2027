#ifndef JOUEUR_H
#define JOUEUR_H

/* Incorrect */

typedef struct {
    char pseudo[15];
    int nbMachines;
    int nbParties;
    int machine[99];
    int score[99][3];
}Joueur;

typedef struct NoeudJoueur
{
    Joueur joueur;
    int numero;
    struct NoeudJoueur *suivant;
} NoeudJoueur;

NoeudJoueur *chargerJoueurs(void);
void libererJoueurs(NoeudJoueur *debut);

void reserverMachine();

#endif
