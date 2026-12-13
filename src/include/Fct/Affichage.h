#ifndef AFFICHAGE_H
#define AFFICHAGE_H

#include "src/include/Donnees/Gerant.h"

// Menus
void menuGerant(Arcades **arcadess);
void menuJoueur(Arcades **arcadess, Joueur **joueurs);
void menuPrincipal(Arcades **arcade, Joueur **joueurs);

// Gérant
void afficherAjout(Arcades **arcadess);
void afficherModification(Arcades *arcadess);
void afficherSuppression(Arcades **arcadess); 
void afficherRemplacement(Arcades **arcadess);
void afficherRecherche(Arcades *arcadess);
 
// Joueur
void afficherStatusJoueur();

// Gérant et Joueur
void afficherMachines(Arcades *arcadess, int disponible);

#endif