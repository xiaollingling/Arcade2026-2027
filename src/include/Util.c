#include "Util.h"
#include "Data/Arcades/Arcades.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void clear() {
  fflush(stdout);
  system("clear");
}

void viderBuffer() {
  int c;
  while ((c = getchar()) != '\n' && c != EOF);
}

static size_t compterArcades(const Arcades *arcadess){
  size_t nombre = 0;

  while (arcadess != NULL) {
    nombre++;
    arcadess = arcadess->suivant;
  }
  return nombre;
}

int authentification() {
  int verification=0;
  //char motDePasse[6] = "12345";
  return verification;
}

  void afficherTitres(char titre[]){
    printf(                                   ""
      "╔══════════════════════════════════╗\n"
      "║   %-30s ║\n"
      "╚══════════════════════════════════╝\n", titre
    );
  }
