#include "src/include/Data/Gerant.h"
#include "src/include/Fct/Deserialisation/Lecture.h"
#include "Affichage.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

//TODO: Completer ces fcts:
//        -afficherSupression !!!
//        -afficherMachines !!!
//        -afficherAjout();
//        -afficherModification();
//        -afficherRemplacement(int index);
//        -afficherRecherche();

//Joueur
void afficherStatusJoueur();


// Menus

void menuGerant() {
  clear();
  int choix;
  char titre[28]="Veuillez choisir une option";
  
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

  switch(choix){
    case 1:
      afficherAjout();
      break;

    case 2:
      afficherModification();
      break;

    case 3:
      afficherSupression();
      break;

    case 4:
      afficherRemplacement(int index);
      break;

    case 5:
      afficherRecherche();
      break;

    case 6:
      afficherMachines();
      break;

    default:
      clear();
      menuPrincipal();
  }
}

void menuJoueur() {
  clear();
  int choix;
  char titre[28]="Veuillez choisir une option";
  
  afficherTitres(titre);
  printf("1. Machines Disponibles\n");
  printf("2. Consulter Profil\n");
  printf("0. Retour\n");
  printf("Choix : ");
  scanf("%d", &choix);

  switch(choix){
    case 1:
      getListeMachines();
      afficherMachinesDispo();
      break;

    case 2:
      afficherStatusJoueur();
      break;

    default:
      clear();
      menuPrincipal();
  }
}

void menuPrincipal() {
  int choix, verification = 0;
  char titre[25]="Veuillez choisir un menu";

  afficherTitres(titre);
  printf("1. Gerant\n");
  printf("2. Joueur\n");
  printf("0. Quitter\n");
  printf("Choix : ");
  scanf("%d", &choix);

  switch (choix) {

  // Gerant
  case 1:
    //verification = authentification();
    verification=1;
    if (verification == 1) {
      menuGerant();
    }
    break;

  // Joueur
  case 2:
    menuJoueur();
    break;

  // Quitter
  default:
    clear();
    printf("Au revoir... \033[34m(◞‸◟,) \n\n");
  }
}
  // Affichages des options Gerant

void afficherAjout(){
  Arcades nouvelle = {0};
      size_t position;

      printf("\nNom : ");
      scanf("%14s", nouvelle.nom);
      getchar();
      printf("\nType de jeu : ");
      scanf("%14s", nouvelle.typeDeJeu);
      printf("\nEtat : ");
      scanf("%d", &nouvelle.etat);
      printf("\nPrix : ");
      scanf("%f", &nouvelle.prix);
      printf("\nPosition (1 a %zu) : ", nombre + 1);
      scanf("%zu", &position);

      if (position >= 1 && position <= nombre + 1) {
        ajouterArcades(&arcadess, &nouvelle, position);
      } else {
        printf("Position invalide.\n");
      }
}

void afficherModification(){
  // Variables
      char nom[15];
      int etat;
      float prix;

  //Affichage lecture
      printf("\nNom de la machine : ");
      scanf("%14s", nom);
      if (rechercherArcades(arcadess, nom) == NULL) {
        printf("Machine introuvable.\n");
        break;
      }
      printf("Nouvel etat : ");
      scanf("%d", &etat);
      printf("Nouveau prix : ");
      scanf("%f", &prix);
      
      modifierArcades(arcadess, nom, etat, prix);
}

void afficherSupression(){
  // Variables
      size_t position;

      printf("\nPosition a supprimer (1 a %zu) : ", nombre);
      scanf("%zu", &position);

      if (position >= 1 && position <= nombre) {
        supprimerArcades(&arcadess, position);
      } else {
        printf("Position invalide.\n");
      }
}

void afficherRemplacement(int index){
  // Variables
      Arcades nouvelle = {0};
      size_t position;

  //Affichage lecture

      printf("Position a remplacer (1 a %zu) : ", nombre);
      scanf("%zu", &position);
      if (position < 1 || position > nombre) {
        printf("Position invalide.\n");
        break;
      }
      printf("Nouveau nom : ");
      scanf("%14s", nouvelle.nom);
      getchar();
      printf("Nouveau type de jeu : ");
      lireTexte(nouvelle.typeDeJeu, sizeof(nouvelle.typeDeJeu));
      printf("Nouvel etat : ");
      scanf("%d", &nouvelle.etat);
      printf("Nouveau prix : ");
      scanf("%f", &nouvelle.prix);

      remplacerArcades(&arcadess, position, &nouvelle);
}

void afficherRecherche(){
  // Variables
      char nom[15];
      Arcades *arcade;

  //Affichage lecture
      printf("\nNom de la machine : ");
      scanf("%14s", nom);

      arcade = rechercherArcades(arcadess, nom);

      if (arcade == NULL) {
        printf("Machine introuvable.\n");
      } else {
        printf("%s | type: %s | etat: %d | prix: %.2f\n", arcade->nom,
               arcade->typeDeJeu, arcade->etat, arcade->prix);
      }
}

void afficherMachines(){
      getListeArcades(arcadess);
  // Affichage lecture


}

  // ASCII et titres

  void afficherLogo() {
    // rouge -> Vert -> Jaune -> Bleu -> Rose -> Bleu ciel
    int couleurs[] = {31, 32, 33, 34, 35, 36};

    for (int i = 0; i < 6; i++) {
      printf("\033[%dm"
             "..####...#####....####....####...#####...######.  ⠀⠀⠀⠀⠀⠀⢀⢤⣄⠤⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
             ".##..##..##..##..##..##..##..##..##..##..##.....  ⠀⣀⣀⣀⢠⡪⠚⠉⠀⢡⢸⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
             ".######..#####...##......######..##..##..####...  ⠉⠒⠒⠒⠁⠀⠀⠀⠀⡘⡜⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
             ".##..##..##..##..##..##..##..##..##..##..##.....  ⠀⠀⠀⠀⠀⠀⠀⠀⠀⢇⢇⠀⠀⠀⠀⣀⣀⣀⣀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
             ".##..##..##..##...####...##..##..#####...######.  ⠀⠀⠀⠀⠀⠀⠀⠀⠀⠸⣯⡿⠖⠒⠽⠗⠲⠒⣲⡬⠵⡢⢄⡀⠀⠀⠀⠀⠀⠀\n"
             "................................................  ⠀⠀⠀⠀⠀⠀⠀⡠⠔⠊⠁⠀⠀⠀⠀⢀⡀⠘⣶⠇⢸⣭⠇⠉⠢⡀⠀⠀⠀⠀\n"
             "                                                  ⠀⠀⠀⠀⠀⠀⡘⠀⢀⣴⠺⡛⣳⣦⡩⠽⠒⠺⡴⢡⣮⡕⠀⠀⠀⠈⠢⡀⠀⠀\n"
             "                                                  ⠀⠀⠀⠀⠀⠀⠣⠀⢋⡸⢆⠶⡼⠊⡇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠘⢆⠀\n"
             "                                                  ⠀⠀⠀⠀⠀⢸⠀⠀⠫⢛⣋⣧⡼⠖⠀⠀⠀⠀⠀⣀⣀⣀⣀⡀⠀⠀⠀⠀⠈⡄\n"
             "                                                  ⠀⠀⠀⠀⠀⢸⠄⠀⠀⠀⠄⠈⠀⡠⢖⡣⠖⠋⠉⠀⠀⠈⠉⠂⠟⣲⠤⢄⡠⠃\n"
             "                                                  ⠀⠀⠀⠀⠀⢸⠀⠀⠀⠀⠀⡤⢊⡵⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠉⠉⠀⠀\n"
             "                                                  ⠀⠀⠀⠀⠀⢸⢰⣄⣀⢀⠞⢠⠎⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
             "                                                  ⠀⠀⠀⠀⠀⠈⢧⠙⠻⠋⡠⠋⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n"
             "                                                  ⠀⠀⠀⠀⠀⠀⠀⠉⠒⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀"
             ,couleurs[i]);
      sleep(1);
      clear();
    }
    // Blanc
    printf("\033[37m");
  }

  void afficherCreateurs(){
    printf(
      "▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄▄▄ ▄▄▄▄▄▄▄      ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄\n"
      "█ ▄▄▄▄█ █ ▄▄▄ █ █▄ ▄█ █▄▄ ▄▄█      █ ▄▄▄ █ █ ▄▄▄ █ █ ▄▄▄ █\n"
      "█ ▄▄█   █ ▄▄▄ █ ▄█ █▄   █ █        █ ▄▄▄▄█ █ ▄▄▄ █ █ ▄ ▄▄█\n"
      "█▄█     █▄█ █▄█ █▄▄▄█   █▄█        █▄█     █▄█ █▄█ █▄█▄▄▄█\n\n"
    );
    sleep(1);
    printf(
      "▄▄▄     ▄▄▄▄▄ ▄▄▄ ▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄ ▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄      ▄▄▄ ▄▄▄ ▄▄▄▄▄▄▄\n"
      "█ █     █▄ ▄█ █ ▀██ █ █ ▄▄▄▄█ █▄▀█▀▄█ █ ▄▄▄ █ █ ▄▄▄ █      █▄▀█▀▄█ █ ▄▄▄▄█\n"
      "█ █▄▄▄▄ ▄█ █▄ █ █▄▀ █ █ █▄▄ █  ▀█ █▀  █ ▄▄▄ █ █ █▄█ █       ▀█ █▀  █ ▄▄▄█▄\n"
      "█▄▄▄▄▄█ █▄▄▄█ █▄█▀█▄█ █▄▄▄▄▄█   █▄█   █▄█ █▄█ █▄▄▄▄▄█        █▄█   █▄▄▄▄▄█\n\n\n"
    );
    sleep(2);
    printf(
      "▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄      ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄          ▄▄▄ ▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄ ▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄ ▄▄▄ ▄▄▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄\n"
      "█ ▄▄▄▄█ █▄▄ ▄▄█      █ ▄▄▄ █ █ ▄▄▄▄█          █ █▄█ █ █ ▄▄▄ █ █ █ █ █ █▄▄ ▄▄█ █ █▄█ █ █▄ ▄█ █ ▄▄▄▄█ █ ▄▄▄ █\n"
      "█ ▄▄▄█▄   █ █        █ ▄▄▄ █ █ █▄▄▄▄ ▄▄▄      █ ▀▄▀ █ █ ▄▄▄ █ █ █▄█ █   █ █   █ ▄▄▄ █ ▄█ █▄ █ ▄▄▄█▄ █ ▄ ▄▄█\n"
      "█▄▄▄▄▄█   █▄█        █▄█ █▄█ █▄▄▄▄▄█ █▄█      █▄█▀█▄█ █▄█ █▄█ █▄▄▄▄▄█   █▄█   █▄█ █▄█ █▄▄▄█ █▄▄▄▄▄█ █▄█▄▄▄█\n\n"
    );
    sleep(2);
  };

