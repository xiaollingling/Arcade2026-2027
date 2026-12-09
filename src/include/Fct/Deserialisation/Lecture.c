#include "Lecture.h"
#include <stdio.h>

void lireArcades(Arcades *arcade) {
  FILE *fArcade = fopen("src/include/Data/Arcades/m01.arcade", "r");

  fscanf(fArcade, "%14s %14s %11s %f", arcade[0].nom, arcade[0].typeDeJeu,
         arcade[0].etat, &arcade[0].prix);
  arcade[0].suivant = NULL;
  fclose(fArcade);
}

void lireJoueur(Joueur *joueur) {
  FILE *fJoueur = fopen("src/include/Data/Joueurs/p01.joueur", "r");

  fscanf(fJoueur, "%14s %d %d", joueur[0].pseudo, &joueur[0].nbMachines,
         &joueur[0].nbParties);


  fclose(fJoueur);
}