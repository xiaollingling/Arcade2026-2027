#include "Initialise.h"

void creerArcade() {
  FILE *fichier = fopen("src/include/Donnees/Arcades/05WauthierYe.arcade", "w");

  // Ecriture du fichier '.arcade'
  fprintf(fichier, "Pac-Man Arcade 0 3.7\n"
                    "Sonic Platformer 0 12.10\n"
                    "Mario Platformer 2 14.20\n"
                    "FFVII RPG 2 14.50\n"
          );
  fclose(fichier);
}

void creerJoueur() {
  FILE *fichier = fopen("src/include/Donnees/Joueurs/05WauthierYe.joueur", "w");

  // Ecriture du fichier '.joueur'
  fprintf(fichier, "Adrien 2 6\n"
                    "Lingyao 2 6\n"
                    "Honnorez 38 80\n"
                    "Kindermans 25 140\n"
          );
  fclose(fichier);
}