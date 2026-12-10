#include "Affichage.h"
#include "src/include/Data/Gerant.h"
#include "src/include/Fct/Deserialisation/Lecture.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

// Menus
void menuGerant(Arcades **arcadeTmp) {
  clear();
  int choix;
  char titre[28] = "Veuillez choisir une option";

  afficherTitres(titre);
  printf("1. Ajouter Machine\n");
  printf("2. Modifier Machine\n");
  printf("3. Supprimer Machine\n");
  printf("4. Remplacer Machine\n");
  printf("5. Rechercher Machine\n");
  printf("6. Afficher Machines\n");
  printf("0. Retour\n");
  printf("Choix : ");
  scanf("%d", &choix);

  switch (choix) {
  case 1:
    afficherAjout(arcadeTmp);
    break;
  case 2:
    afficherModification(*arcadeTmp);
    break;
  case 3:
    afficherSuppression(arcadeTmp);
    break;
  case 4:
    afficherRemplacement(arcadeTmp);
    break;
  case 5:
    afficherRecherche(*arcadeTmp);
    break;
  case 6:
    afficherMachines(*arcadeTmp, 0);
    break;
  default:
    viderBuffer();
    break;
  }
}

void menuJoueur(Arcades **arcade, Joueur **joueurs) {
  clear();
  int choix;
  char titre[28] = "Veuillez choisir une option";

  afficherTitres(titre);
  printf("1. Machines Disponibles\n");
  printf("2. Consulter Profil\n");
  printf("0. Retour\n");
  printf("Choix : ");
  scanf("%d", &choix);

  switch (choix) {
  case 1:
    afficherMachines(*arcade, 1);
    break;
  case 2:
    afficherStatusJoueur(*joueurs);
    break;
  default:
    viderBuffer();
    break;
  }
}

void menuPrincipal(Arcades **arcade, Joueur **joueurs) {
  int choix;
  int enCours = 1;

  while (enCours) {
    clear();
    char titre[25] = "Veuillez choisir un menu";
    afficherTitres(titre);
    printf("1. Gérant\n");
    printf("2. Joueur\n");
    printf("0. Quitter\n");
    printf("Choix : ");
    scanf("%d", &choix);

    switch (choix) {
    case 1:
      menuGerant(arcade);
      break;
    case 2:
      menuJoueur(arcade, joueurs);
      break;
    default:
      enCours = 0;
      messageAuRevoir();
      break;
    }
  }
}

// Options du menu Gérant
void afficherAjout(Arcades **arcade) {
  int etatTmp;

  // Initialisation de la nouvelle structure
  Arcades *nouvelle = malloc(sizeof(Arcades));
  if (!nouvelle) return;
  memset(nouvelle, 0, sizeof(Arcades));
  nouvelle->suivant = NULL;
  
  clear();
  afficherTitres("Ajouter une machine");
  
  // Demande de saisie
  printf("\nNom : ");
  scanf("%14s", nouvelle->nom);

  Arcades *arcadeNom = rechercherArcades(*arcade, nouvelle->nom);
  if(arcadeNom != NULL && strcmp(nouvelle->nom, arcadeNom->nom)==0 ){
    printf("Ce nom existe deja.\n");
    sleep(2);
    clear();
    free(nouvelle);
    return;
  }

  printf("Type de jeu : ");
  scanf("%14s", nouvelle->typeDeJeu);

  printf("Etat (0: en panne, 1: occupe, 2: disponible): ");
  if (scanf("%d", &etatTmp) != 1 || etatTmp < 0 || etatTmp > 2) {
    viderBuffer();
    printf("L'etat que vous avez saisi est incorrect.\n");
    sleep(2);
    clear();
    free(nouvelle);
    return;
  }

  nouvelle->etat = etatTmp;

  printf("Prix : ");
  if (scanf("%f", &nouvelle->prix) != 1) {
    viderBuffer();
    printf("Le prix que vous avez saisi est incorrect.\n");
    sleep(2);
    clear();
    free(nouvelle);
    return;
  }

  // Recupérer la nouvelle position (après la dernière position)
  size_t position = 1;
  Arcades *courant = *arcade;
  while (courant != NULL) {
    courant = courant->suivant;
    position++;
  }

  // Ajout d'une borne d'arcade
  ajouterArcades(arcade, nouvelle, position);
  sauvegarderArcades(*arcade);

  printf("\nMachine ajoutée avec succès!\n");
  sleep(2);
  clear();
}   

void afficherModification(Arcades *arcade) {
  char nom[15], typeDeJeu[15];   
  int etat;
  float prix;

  clear();
  afficherTitres("Modifier une machine");

  // Demande de saisie
  printf("\nNom de la machine : ");
  scanf("%14s", nom);

  if (rechercherArcades(arcade, nom) == NULL) {
    printf("Machine introuvable.\n");
    sleep(2);
    clear();
    return;
  }

  printf("Type de jeu : ");
  scanf("%14s", typeDeJeu);

  printf("Nouvel etat (0: en panne, 1: occupe, 2: disponible) : ");
  if (scanf("%d", &etat) != 1 || etat < 0 || etat > 2) {
    viderBuffer();
    printf("L'etat que vous avez saisi est incorrect.\n");
    sleep(2);
    clear();
    return;
  }

  printf("Nouveau prix : ");
  if (scanf("%f", &prix) != 1) {
    viderBuffer();
    printf("Le prix que vous avez saisi est incorrect.\n");
    sleep(2);
    clear();
    return;
  }

  // Modification d'une borne d'arcade
  modifierArcades(arcade, nom, typeDeJeu, etat, prix);
  sauvegarderArcades(arcade);

  printf("\n  Machine modifiée avec succès!\n");
  sleep(2);
  clear();
}

void afficherSuppression(Arcades **arcade) {
  char nom[15];

  clear();
  afficherTitres("Supprimer une machine");

  if (*arcade == NULL) {
    printf("Aucune machine a supprimer.\n");
    sleep(2);
    clear();
    return;
  }

  // Demande de saisie
  printf("\nNom de la machine : ");
  scanf("%14s", nom);

  Arcades *trouvee = rechercherArcades(*arcade, nom);
  if (trouvee == NULL) {
    printf("Machine introuvable.\n");
    sleep(2);
    clear();
    return;
  }

  // Suppression d'une borne d'arcade
  supprimerArcades(arcade, nom);
  sauvegarderArcades(*arcade);

  printf("\nMachine supprimée avec succès!\n");
  sleep(2);
  clear();
}   

void afficherRemplacement(Arcades **arcadeT) {
  char nom[15];
  Arcades nouvelle = {0};
  int etatTmp;

  clear();
  afficherTitres("Remplacer une machine");

  if (*arcadeT == NULL) {
    printf("Aucune machine a remplacer.\n");
    sleep(2);
    clear();
    return;
  }

  // Demande de saisie
  printf("\nNom de la machine : ");
  scanf("%14s", nom);

  Arcades *trouvee = rechercherArcades(*arcadeT, nom);
  if (trouvee == NULL) {
    printf("Machine introuvable.\n");
    sleep(2);
    clear();
    return;
  }

  printf("Nouveau nom : ");
  scanf("%14s", nouvelle.nom);

  printf("Nouveau type de jeu : ");
  scanf("%14s", nouvelle.typeDeJeu);

  printf("Nouvel etat (0: en panne, 1: occupe, 2: disponible) : ");
  if (scanf("%d", &etatTmp) != 1 || etatTmp < 0 || etatTmp > 2) {
    viderBuffer();
    printf("Etat incorrect.\n");
    sleep(2);
    clear();
    return;
  }
  nouvelle.etat = etatTmp;

  printf("Nouveau prix : ");
  if (scanf("%f", &nouvelle.prix) != 1) {
    viderBuffer();
    printf("Prix incorrect.\n");
    sleep(2);
    clear();
    return;
  }

  // Remplacement d'une borne d'arcade
  remplacerArcades(trouvee, &nouvelle);
  sauvegarderArcades(*arcadeT);

  printf("\nMachine remplacée avec succès!\n");
  sleep(2);
  clear();
}   

void afficherRecherche(Arcades *arcade) {
  char nom[15];

  clear();
  afficherTitres("Rechercher une machine");

  if (arcade == NULL) {
    printf("Aucune machine a rechercher.\n");
    sleep(2);
    clear();
    return;
  }

  // Demande de saisie
  printf("\nNom de la machine : ");
  scanf("%14s", nom);

  // Recherche d'une borne d'arcade
  Arcades *trouvee = rechercherArcades(arcade, nom);

  if (trouvee == NULL) {
    printf("Machine introuvable.\n");
  } else {
    char etatText[11];
    int etatTmp= arcade->etat;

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
    
    // Affichage des résultats
    printf("%s | type: %s | etat: %s | prix: %.2f€\n",
           trouvee->nom,
           trouvee->typeDeJeu,
           etatText,
           trouvee->prix);
  }

  printf("\n\nAppuyez sur une touche pour continuer...");
  scanf("%*c");
  viderBuffer();
}   

// Options du menu Joueur
void afficherStatusJoueur(Joueur *joueurs) {
  char pseudo[15];

  clear();
  afficherTitres("Profil joueur");

  if (joueurs == NULL) {
    printf("Aucun joueur chargé.\n");
    sleep(2);
    clear();
    return;
  }

  // Demande de saisie
  printf("\nPseudo : ");
  scanf("%14s", pseudo);

  // Recherche du Joueur via son pseudo
  Joueur *trouve = rechercherJoueurs(joueurs, pseudo);

  // Affichage du profil du Joueur
  if (trouve == NULL) {
    printf("Joueur introuvable.\n");
  } else {
    printf("        ● Machines jouée: %d | Nombre de parties: %d\n",
           trouve->jetons, trouve->nbParties);
  }

  printf("\n\nAppuyez sur une touche pour continuer...");
  scanf("%*c");
  viderBuffer();
}   

// Option d'affichage des bornes pour Gérant et Joueur
void afficherMachines(Arcades *arcade, int disponible) {
  clear();

  if (disponible == 1) {
    // Affichage des machines disponibles
    getDispoArcades(arcade);
  } else {
    // Affichage des machines (détaillé)
    getListeArcades(arcade);
  }

  if (arcade == NULL) {
    printf("Aucune machine n'existe.");
  }

  printf("\n\nAppuyez sur une touche pour continuer...");
  scanf("%*c");
  viderBuffer();
}