#include "src/include/Donnees/Gerant.h"
#include "src/include/Fct/Affichage.h"
#include "src/include/Fct/Deserialisation/Initialise.h"

int main(void) {

  // Initialisation
  Arcades *listeArcade = NULL;
  Joueur *listeJoueur = NULL;

  //creerArcade();
  //creerJoueur();

  // Lecture des fichiers
  lireArcades(&listeArcade);
  lireJoueur(&listeJoueur);

  // Lancement
  clear();
  afficherLogo();

  menuPrincipal(&listeArcade, &listeJoueur);

  afficherCreateurs();
  return 0;
}
