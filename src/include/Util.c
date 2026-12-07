#include "Util.h"

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void clear() {
  fflush(stdout);
  system("clear");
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
