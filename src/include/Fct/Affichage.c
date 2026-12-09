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
void afficherStatusJoueur()
{
    printf("Aucun joueur charge.\n");
}


// Menus

void menuGerant(Arcades **arcadeTmp)
{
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

    switch (choix)
    {
    case 1:
        afficherAjout(arcadeTmp);
        break;
    case 2:
        afficherModification(*arcadeTmp);
        break;
    case 3:
        afficherSupression(arcadeTmp);
        break;
    case 4:
        //afficherRemplacement(arcadeTmp, 0);
        break;
    case 5:
        //afficherRecherche(*arcadeTmp);
        break;
    case 6:
        afficherMachines(*arcadeTmp, 0);
        break;
    default:
        break;  // "Retour" → just falls back to menuPrincipal's loop
    }
}

void menuJoueur(Arcades **arcade)
{
    clear();
    int choix;
    char titre[28] = "Veuillez choisir une option";

    afficherTitres(titre);
    printf("1. Machines Disponibles\n");
    printf("2. Consulter Profil\n");
    printf("0. Retour\n");
    printf("Choix : ");
    scanf("%d", &choix);

    switch (choix)
    {
    case 1:
        afficherMachines(*arcade, 1);
        break;
    case 2:
        afficherStatusJoueur();
        break;
    default:
        break;
    }
}

void menuPrincipal(Arcades **arcade)
{
    int choix;
    int running = 1;

    while (running)
    {
        clear();
        char titre[25] = "Veuillez choisir un menu";
        afficherTitres(titre);
        printf("1. Gerant\n");
        printf("2. Joueur\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            menuGerant(arcade);
            break;
        case 2:
            menuJoueur(arcade);
            break;
        default:
            running = 0;
            messageAuRevoir();
            break;
        }
    }
}

// Affichages des options Gerant

void afficherAjout(Arcades **arcade)
{
    Arcades nouvelle = {0};
    int etatTmp;

    clear();
    afficherTitres("Ajouter une machine");

    printf("\nNom : ");
    scanf("%s", nouvelle.nom);

    printf("Type de jeu : ");
    scanf("%s", nouvelle.typeDeJeu);

    printf("Etat (0: en panne, 1: occupe, 2: disponible): ");
    if (scanf("%d", &etatTmp) != 1 || etatTmp < 0 || etatTmp > 2)
    {
        viderBuffer();
        printf("L'etat que vous avez saisi est incorrect.\n");
        sleep(2);
        clear();
        return;
    }

    switch (etatTmp)
    {
    case 0:
        strcpy(nouvelle.etat, "en panne");
        break;
    case 1:
        strcpy(nouvelle.etat, "occupe");
        break;
    case 2:
        strcpy(nouvelle.etat, "disponible");
        break;
    }

    printf("Prix : ");
    if (scanf("%f", &nouvelle.prix) != 1)
    {
        viderBuffer();
        printf("Le prix que vous avez saisi est incorrect.\n");
        sleep(2);
        clear();
        return;
    }

    // Append at the end of the list
    size_t position = 1;
    Arcades *courant = *arcade;
    while (courant != NULL)
    {
        courant = courant->suivant;
        position++;
    }

    ajouterArcades(arcade, &nouvelle, position);

    printf("\nMachine ajoutee avec succes !\n");
    sleep(2);
    clear();
}

void afficherModification(Arcades *arcade)
{
    char nom[15];
    int etatTmp;
    char etat[20];
    float prix;

    clear();
    afficherTitres("Modifier une machine");

    printf("\nNom de la machine : ");
    scanf("%14s", nom);

    if (rechercherArcades(arcade, nom) == NULL)
    {
        printf("Machine introuvable.\n");
        sleep(2);
        clear();
        return;
    }

    printf("Nouvel etat (0: en panne, 1: occupe, 2: disponible) : ");
    if (scanf("%d", &etatTmp) != 1 || etatTmp < 0 || etatTmp > 2)
    {
        viderBuffer();
        printf("L'etat que vous avez saisi est incorrect.\n");
        sleep(2);
        clear();
        return;
    }

    switch (etatTmp)
    {
    case 0:
        strcpy(etat, "en panne");
        break;
    case 1:
        strcpy(etat, "occupe");
        break;
    case 2:
        strcpy(etat, "disponible");
        break;
    }

    printf("Nouveau prix : ");
    if (scanf("%f", &prix) != 1)
    {
        viderBuffer();
        printf("Le prix que vous avez saisi est incorrect.\n");
        sleep(2);
        clear();
        return;
    }

    modifierArcades(arcade, nom, etat, prix);

    printf("\nMachine modifiee avec succes !\n");
    sleep(2);
    clear();
}

void afficherSupression(Arcades **arcade)
{
    size_t position;
    size_t nombre = 0;
    Arcades *courant = *arcade;

    clear();
    afficherTitres("Supprimer une machine");

    while (courant != NULL)
    {
        nombre++;
        courant = courant->suivant;
    }

    if (nombre == 0)
    {
        printf("Aucune machine a supprimer.\n");
        sleep(2);
        clear();
        return;
    }

    printf("\nPosition a supprimer (1 a %zu) : ", nombre);
    if (scanf("%zu", &position) != 1)
    {
        viderBuffer();
        printf("La position que vous avez saisie est incorrecte.\n");
        sleep(2);
        clear();
        return;
    }

    if (position >= 1 && position <= nombre)
    {
        supprimerArcades(arcade, position);
        printf("\nMachine supprimee avec succes !\n");
    }
    else
    {
        printf("Position invalide.\n");
    }

    sleep(2);
    clear();
}

/*




void afficherRemplacement(Arcades **arcadeT, int index) {
    Arcades nouvelle = {0};
    Arcades *courant = *arcadeTm;
    size_t position;
    size_t nombre = 0;

    while (courant != NULL) {
        nombre++;
        courant = courant->suivant;
    }

    printf("Position a remplacer (1 a %zu) : ", nombre);
    scanf("%zu", &position);

    if (position < 1 || position > nombre) {
        printf("Position invalide.\n");
        return;
    }

    printf("Nouveau nom : ");
    scanf("%14s", nouvelle.nom);

    printf("Nouveau type de jeu : ");
    scanf("%14s", nouvelle.typeDeJeu);

    printf("Nouvel etat : ");
    scanf("%d", &nouvelle.etat);

    printf("Nouveau prix : ");
    scanf("%f", &nouvelle.prix);

    remplacerArcades(arcadeTmp, position, &nouvelle);
}
void afficherRecherche(Arcades *arcade){
    char nom[15];
    Arcades *arcade;

    printf("\nNom de la machine : ");
    scanf("%14s", nom);

    arcade = rechercherArcades(arcadeTmp, nom);

    if (arcade == NULL) {
        printf("Machine introuvable.\n");
    } else {
        printf("%s | type: %s | etat: %d | prix: %.2f\n",
               arcade->nom,
               arcade->typeDeJeu,
               arcade->etat,
               arcade->prix);
    }
}


*/


void afficherMachines(Arcades *arcade, int disponible)
{
    clear();

    // Affichage lecture
    if(disponible == 1)
    {
        getDispoArcades(arcade);
    }
    else
    {
        getListeArcades(arcade);
    }

    //Si aucune machine n'existe
    if(arcade == NULL)
    {
        printf("Aucune machine n'existe.");
    }

    printf("\n\nAppuyez sur une touche pour continuer...");
    scanf("%*c");
    viderBuffer();
}
// ASCII et titres

void afficherLogo()
{
    // rouge -> Vert -> Jaune -> Bleu -> Rose -> Bleu ciel
    int couleurs[] = {31, 32, 33, 34, 35, 36};

    for (int i = 0; i < 6; i++)
    {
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
               , couleurs[i]);
        sleep(1);
        clear();
    }
    // Blanc
    printf("\033[37m");
}

void messageAuRevoir()
{
    clear();
    printf("Au revoir... \033[34m(◞‸◟,) \033[37m\n\n");
}
void afficherCreateurs()
{
    printf(
        "\033[34m▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄▄▄ ▄▄▄▄▄▄▄      ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄ ▄▄▄▄▄▄▄\n"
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

