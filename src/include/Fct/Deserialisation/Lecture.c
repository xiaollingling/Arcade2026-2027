#include "Lecture.h"

void lireArcades(Arcades **arcade) {
  FILE *fArcade = fopen("src/include/Donnees/Arcades/05WauthierYe.arcade", "r");
  // Si le fichier ne s'ouvre pas
  if (!fArcade) return;

  // Initialisation de la liste
  *arcade = NULL;
  Arcades *courant = NULL;

  // Lecture des arcades
  while (!feof(fArcade)) {
    Arcades *n = malloc(sizeof(Arcades));
    if (fscanf(fArcade, "%14s %14s %d %f", n->nom, n->typeDeJeu,
               &n->etat, &n->prix) != 4) {
      free(n);
      break;
    }

    n->suivant = NULL;
    if (*arcade == NULL) {
      // 'n' devient le premier élément de la liste 
      *arcade = n;
      courant = n;
    } else {
      // Sélectionnez la structure suivante
      courant->suivant = n;
      courant = n;
    }
  }

  fclose(fArcade);
}   

void lireJoueur(Joueur **joueur) {
  FILE *fJoueur = fopen("src/include/Donnees/Joueurs/05WauthierYe.joueur", "r");
  // Si le fichier ne s'ouvre pas
  if (!fJoueur) return;

  // Initialisation de la liste
  *joueur = NULL;
  Joueur *courant = NULL;

  // Lecture des arcades
  while (!feof(fJoueur)) {
    Joueur *n = malloc(sizeof(Joueur));
    if (fscanf(fJoueur, "%14s %d %d", n->pseudo, &n->jetons,
               &n->nbParties) != 3) {
      free(n);
      break;
    }

    n->suivant = NULL;
    if (*joueur == NULL) {
      // 'n' devient le premier élément de la liste 
      *joueur = n;
      courant = n;
    } else {
      // Sélectionnez la structure suivante
      courant->suivant = n;
      courant = n;
    }
  }

  fclose(fJoueur);
}   