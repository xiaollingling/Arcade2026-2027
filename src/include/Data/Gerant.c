#include "Gerant.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void ajouterArcades(Arcades **arcadess, const Arcades *nouvelle,
                    size_t position)
{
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

void supprimerArcades(Arcades **arcadess, size_t position)
{
    Arcades *courant;
    Arcades *aSupprimer;
    size_t i;

    if (position == 1) {
        aSupprimer = *arcadess;
        *arcadess = aSupprimer->suivant;
    } else {
        courant = *arcadess;
        for (i = 1; i < position - 1; i++) {
            courant = courant->suivant;
        }
        aSupprimer = courant->suivant;
        courant->suivant = aSupprimer->suivant;
    }
    free(aSupprimer);
}

void remplacerArcades(Arcades **arcadess, size_t position,
                      const Arcades *nouvelle)
{
    Arcades *courant = *arcadess;
    Arcades remplacement;
    size_t i;

    for (i = 1; i < position; i++) {
        courant = courant->suivant;
    }

    remplacement = *nouvelle;
    remplacement.suivant = courant->suivant;
    *courant = remplacement;
}

void modifierArcades(Arcades *arcadess, const char *nom, const char *etat, float prix)
{
    Arcades *arcade = rechercherArcades(arcadess, nom);

    strcpy(arcade->etat, etat);
    arcade->prix = prix;
}

Arcades *rechercherArcades(Arcades *arcadess, const char *nom)
{
    while (arcadess != NULL) {
        if (strcmp(arcadess->nom, nom) == 0) {
            return arcadess;
        }
        arcadess = arcadess->suivant;
    }
    return NULL;
}

void getListeArcades(const Arcades *arcadess)
{
  afficherTitres("Machines");
    while (arcadess != NULL) {
        printf("● titre: %s | type: %s | etat: %s | prix: %.2f\n",
            arcadess->nom, arcadess->typeDeJeu, arcadess->etat, arcadess->prix);
        arcadess = arcadess->suivant;
    }
}

void getDispoArcades(const Arcades *arcadess)
{
  afficherTitres("Machines disponibles");
    while (arcadess != NULL) {
        if(strcmp(arcadess->etat, "disponible") == 0) {
            printf("● titre: %s | type: %s | etat: %s | prix: %.2f\n",
                arcadess->nom, arcadess->typeDeJeu, arcadess->etat, arcadess->prix);
        }
        arcadess = arcadess->suivant;
    }
}
