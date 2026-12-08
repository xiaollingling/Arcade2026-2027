#include "src/include/Data/Gerant.h"
#include "src/include/Fct/Affichage.h"
#include "src/include/Fct/Deserialisation/Initialise.h"

int main(void) {
  creerArcades();
  creerJoueurs();

  // chargerArcades();
  // chargerJoueurs();

  clear();
  afficherLogo();

  menuPrincipal();

  afficherCreateurs();
  return 0;
}