#ifndef AFFICHAGE_H
#define AFFICHAGE_H

#include "../Data/Arcades/Arcades.h"

void menuGerant(Arcades **arcadess);
void menuJoueur(Arcades **arcadess);
void menuPrincipal(Arcades **arcadess);

//Gerant
void afficherAjout(Arcades **arcadess);
void afficherModification(Arcades *arcadess);
void afficherSupression(Arcades **arcadess);/*
void afficherRemplacement(Arcades **arcadess, int index);
void afficherRecherche(Arcades *arcadess);
*/

void afficherMachines(Arcades *arcadess, int disponible);

//Joueur
void afficherStatusJoueur();
void afficherMachinesDispo();

void afficherLogo();
void messageAuRevoir();
void afficherCreateurs();

#endif
