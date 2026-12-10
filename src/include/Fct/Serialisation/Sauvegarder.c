#include "Sauvegarder.h"

void sauvegarderArcades(const Arcades *arcadess) {
    FILE *fArcade = fopen("src/include/Data/Arcades/m01.arcade", "w");

    // Sauvegarde des arcades
    while (arcadess != NULL) {
        fprintf(fArcade, "%-s %-s %-1d %-.2f\n", arcadess->nom,
        arcadess->typeDeJeu, arcadess->etat, arcadess->prix);
    arcadess = arcadess->suivant; 
  }
  fclose(fArcade);
}

void sauvegarderJoueur(const Joueur *joueur) {
  FILE *fJoueur = fopen("src/include/Data/Joueurs/p01.joueur", "w");

  // Sauvegarde des joueurs
  fprintf(fJoueur, "%14s %d %d\n", joueur->pseudo, joueur->jetons,
         joueur->nbParties);

  fclose(fJoueur);
}