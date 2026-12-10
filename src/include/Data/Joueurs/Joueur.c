#include "Joueur.h"

Joueur *rechercherJoueurs(Joueur *joueurs, const char *pseudo) {
  // Parcoure la liste et récupére une structure à partir du pseudo
  while (joueurs != NULL) {
    if (strcmp(joueurs->pseudo, pseudo) == 0) {
      return joueurs;
    }
    joueurs = joueurs->suivant;
  }
  return NULL;
}