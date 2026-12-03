#include "src/include/Data/Gerant.h"
#include "src/include/Data/Joueurs/Joueur.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int choix;
    char motDePasse[20];

    system("cls");
    printf("1. Gerant\n");
    printf("2. Joueur\n");
    printf("0. Quitter\n");
    printf("Choix : ");
    scanf("%d", &choix);

    if (choix == 1)
    {
        printf("Mot de passe du gerant : ");
        scanf("%19s", motDePasse);

        if (strcmp(motDePasse, "0") == 0)
        {
            menuGerant();
        }
        else
        {
            printf("Mot de passe incorrect.\n");
        }
    }
    else if (choix == 2)
    {
        menuJoueur();
    }

    return 0;
}