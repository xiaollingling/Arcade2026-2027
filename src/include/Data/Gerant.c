#include "Gerant.h"

// Listes d'Arcades
void getListeArcades(const Arcades *arcadess) {
  afficherTitres("Machines");

  while (arcadess != NULL) {
    char etatText[11];
    int etatTmp= arcadess->etat;

    switch (etatTmp) {
      case 0:
      strcpy(etatText, "en panne");
      break;
    case 1:
      strcpy(etatText, "occupe");
      break;
    case 2:
      strcpy(etatText, "disponible");
      break;
    }

    printf("● titre: %s | type: %s | etat: %s | prix: %.2f€\n", arcadess->nom,
           arcadess->typeDeJeu, etatText, arcadess->prix);
    arcadess = arcadess->suivant;
  }
}

void getDispoArcades(const Arcades *arcadess) {
  afficherTitres("Machines disponibles");
  while (arcadess != NULL) {
    if (arcadess->etat == 2) {
      printf("● La machine \"%s\" est maintenant disponible, son prix est de : %.2f€\n", arcadess->nom, arcadess->prix);
    }
    arcadess = arcadess->suivant;
  }
}