#ifndef UTIL_H
#define UTIL_H

#include "src/include/Donnees/Arcades/Arcades.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// Fonctions utilitaires
void clear();
void viderBuffer();

// ASCII et titres
void afficherTitres(char titre[]);
void afficherLogo();
void messageAuRevoir();
void afficherCreateurs();

// Code Abandonné
int authentification();

#endif