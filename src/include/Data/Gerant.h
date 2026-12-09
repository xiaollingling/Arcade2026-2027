#ifndef GERANT_H
#define GERANT_H

#include <stddef.h>

#include "src/include/Util.h"
#include "Arcades/Arcades.h"
#include "Joueurs/Joueur.h"

void ajouterArcades(Arcades **arcadess, const Arcades *nouvelle,
                    size_t position);

void supprimerArcades(Arcades **arcadess, size_t position);

void remplacerArcades(Arcades **arcadess, size_t position,
                      const Arcades *nouvelle);

void modifierArcades(Arcades *arcadess, const char *nom, const char *etat, float prix);

Arcades *rechercherArcades(Arcades *arcadess, const char *nom);

void getListeArcades(const Arcades *arcadess);
void getDispoArcades(const Arcades *arcadess);

#endif
