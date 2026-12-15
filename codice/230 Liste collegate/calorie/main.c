#include <stdio.h>
#include <stdlib.h>

#include "listaAlimenti.h"

int main(int argc, char *argv[]) {
  FILE *pfb, *pft;
  Record r;
  Lista listaContenutiCalorici;
  char nome[31];
  float grammi;
  float calorieCibo, calorieTotali;
  nuovaLista(&listaContenutiCalorici);

  if (argc != 3) {
    printf("Uso: %s file_calorie file_pasto\n", argv[0]);
    exit(1);
  }

  pfb = fopen(argv[1], "rb");
  if (pfb == NULL) {
    printf("Errore apertura file %s\n", argv[1]);
    exit(2);
  }

  // iterazione file
  while (fread(&r, sizeof(Record), 1, pfb) == 1){
    // r itera i record del file
    insCoda(&listaContenutiCalorici, r);
  }

  if (fclose(pfb) != 0) {
    printf("Errore chiusura file\n");
    exit(3);
  }

  pft=fopen(argv[2], "rt");
  if(pft==NULL){
    printf("Errore apertura file %s\n", argv[2]);
    exit(5);
  }


  calorieTotali = 0.0;
  // iterazione del file di testo
  while (fscanf(pft, "%s%f", nome, &grammi)== 2){
    calorieCibo = ricercaCalorie(listaContenutiCalorici, nome) *grammi/100.0;
    calorieTotali +=calorieCibo;
  }

  if (fclose(pft) != 0){
    printf("Errore chiusura file %s\n", argv[2]);
    exit(6);
  }

  printf("Calorie totali: %.2f\n", calorieTotali);

  return 0;
}