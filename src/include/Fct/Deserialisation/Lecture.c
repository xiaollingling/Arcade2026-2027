#include "Lecture.h"
#include <stdio.h>

void lireArcades(Arcades *arcade)
{
    FILE *fArcade = fopen("src/include/Data/Arcades/m01.arcade", "r");

    fscanf(fArcade, "%14s %d %d %f",
           arcade[0].nom,
           &arcade[0].typeDeJeu,
           &arcade[0].etat,
           &arcade[0].prix);
}

void lireJoueur(Joueur *joueur)
{
    FILE *fJoueur = fopen("src/include/Data/Joueurs/p01.joueur", "r");
    int i;

    fscanf(fJoueur, "%14s %d %d",
           joueur[0].pseudo,
           &joueur[0].nbMachines,
           &joueur[0].nbParties);

    for (i = 0; i < joueur[0].nbMachines; i++)
    {
        fscanf(fJoueur, "%d %d %d %d",
               &joueur[0].machine[i],
               &joueur[0].score[i][0],
               &joueur[0].score[i][1],
               &joueur[0].score[i][2]);
    }

}