#include "src/include/Data/Gerant.h"
#include "src/include/Fct/Affichage.h"
#include "src/include/Fct/Deserialisation/Initialise.h"

int main(void) {
  Arcades *arcadess = NULL;

  creerArcades();
  creerJoueurs();

  // chargerArcades();
  // chargerJoueurs();

  clear();
  //afficherLogo();

  menuPrincipal(&arcadess);

  afficherCreateurs();
  return 0;
}
