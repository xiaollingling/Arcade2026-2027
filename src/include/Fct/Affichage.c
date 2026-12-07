#include "src/include/Data/Gerant.h"
#include "Affichage.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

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
      //ajouterMachine();
      //getListeMachines();
      //afficherMachines();
      break;

    case 2:
      //modifierMachine();
      break;

    case 3:
      //supprimerMachine();
      break;

    case 4:
      //remplacerMachine(int index);
      break;

    case 5:
      //rechercherMachine();
      break;

    case 6:
      //afficherMachines();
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
      //getListeMachines();
      //afficherMachinesDispo();
      break;

    case 2:
      //afficherStatusJoueur()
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

void afficherMachines(){

};

void afficherMachinesDispo(){

};

void afficherStatusJoueur(){

};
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

