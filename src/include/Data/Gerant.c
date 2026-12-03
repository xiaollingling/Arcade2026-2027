#include "Gerant.h"
#include <stdio.h>
#include <stdlib.h>

void menuGerant(void)
{
    NoeudArcade *arcades = chargerArcades();
    NoeudJoueur *joueurs = chargerJoueurs();
    int choix;

    do
    {
        system("cls");
        printf("1. Ajouter une machine\n");
        printf("2. Modifier une machine\n");
        printf("3. Supprimer une machine\n");
        printf("4. Ajouter un joueur\n");
        printf("5. Modifier un joueur\n");
        printf("6. Supprimer un joueur\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        if (choix == 1)
            ajouterArcade(&arcades);
        else if (choix == 2)
            modifierArcade(arcades);
        else if (choix == 3)
            supprimerArcade(&arcades);
        else if (choix == 4)
            ajouterJoueur(&joueurs);
        else if (choix == 5)
            modifierJoueur(joueurs);
        else if (choix == 6)
            supprimerJoueur(&joueurs);
        else if (choix != 0)
            printf("Choix invalide.\n");
    } while (choix != 0);

    libererArcades(arcades);
    libererJoueurs(joueurs);
}
