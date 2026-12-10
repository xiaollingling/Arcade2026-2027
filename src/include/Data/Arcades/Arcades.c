#include "Arcades.h"

// Fonctions d'arcades
void ajouterArcades(Arcades **arcadess, const Arcades *nouvelle, size_t position) {
  Arcades *nouveau;
  Arcades *courant;
  size_t i;

  nouveau = malloc(sizeof(Arcades));
  if (nouveau == NULL) {
    printf("Erreur : allocation memoire impossible.\n");
    return;
  }
  *nouveau = *nouvelle;

  if (position == 1) {
    nouveau->suivant = *arcadess;
    *arcadess = nouveau;
  } else {
    courant = *arcadess;
    for (i = 1; i < position - 1; i++) {
      courant = courant->suivant;
    }
    nouveau->suivant = courant->suivant;
    courant->suivant = nouveau;
  }
  
}

void supprimerArcades(Arcades **arcadess, const char *nom) {
  if (*arcadess == NULL) return;

  // Si la structure est le premier élément
  if (strcmp((*arcadess)->nom, nom) == 0) {
    Arcades *aSupprimer = *arcadess;
    *arcadess = aSupprimer->suivant;
    free(aSupprimer);
    return;
  }

  // Sinon parcours la liste 
  Arcades *courant = *arcadess;
  while (courant->suivant != NULL) {
    if (strcmp(courant->suivant->nom, nom) == 0) {
      Arcades *aSupprimer = courant->suivant;
      courant->suivant = aSupprimer->suivant;
      free(aSupprimer);
      return;
    }
    courant = courant->suivant;
  }
}   

void remplacerArcades(Arcades *courant, const Arcades *nouvelle) {
  strcpy(courant->nom, nouvelle->nom);
  strcpy(courant->typeDeJeu, nouvelle->typeDeJeu);
  courant->etat = nouvelle->etat;
  courant->prix = nouvelle->prix;
}   

void modifierArcades(Arcades *arcadess, const char *nom, const char *typeDeJeu, const int etat, float prix) {
  Arcades *arcade = rechercherArcades(arcadess, nom);
 
  strcpy(arcade->typeDeJeu, typeDeJeu);   
  arcade->etat = etat;
  arcade->prix = prix;
}

Arcades *rechercherArcades(Arcades *arcadess, const char *nom) {
  // Parcoure la liste et récupére une structure à partir du nom
  while (arcadess != NULL) {
    if (strcmp(arcadess->nom, nom) == 0) {
      return arcadess;
    }
    arcadess = arcadess->suivant;
  }
  return NULL;
}