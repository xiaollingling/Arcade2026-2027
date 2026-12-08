#ifndef AFFICHAGE_H
#define AFFICHAGE_H

void menuGerant();
void menuJoueur();
void menuPrincipal();

//Gerant
void afficherAjout();
void afficherModification();
void afficherSupression();
void afficherRemplacement(int index);
void afficherRecherche();
void afficherMachines();

//Joueur
void afficherStatusJoueur();
void afficherMachinesDispo();

void afficherLogo();
void afficherCreateurs();

#endif
