#include "Initialise.h"
#include <stdio.h>

void creerArcades(void) {
  FILE *fichier = fopen("src/include/Data/Arcades/m01.arcade", "w");

  fprintf(fichier, "Pac-Man Arcade 0 3.7\n");
  fclose(fichier);
}

void creerJoueurs(void) {
  FILE *fichier = fopen("src/include/Data/Joueurs/p01.joueur", "w");

  fprintf(fichier, "Adrien 2 6\n");
  fprintf(fichier, "03 2100 1800 780\n");
  fprintf(fichier, "01 3350 3330 2300\n");
  fclose(fichier);
}