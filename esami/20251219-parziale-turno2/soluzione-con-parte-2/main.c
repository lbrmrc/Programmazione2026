#include <stdio.h>
#include <stdlib.h>

#include "listaUtenti.h"

int main(int argc, char *argv[]) {
  FILE *pf;
  Record r;
  Lista l;

  if (argc != 2) {
    printf("Uso: %s fileAccessi\n", argv[0]);
    exit(1);
  }

  nuovaLista(&l);

  // aprire file binario

  pf = fopen(argv[1], "rb");
  if (pf == NULL) {
    printf("Errore apertura file %s\n", argv[1]);
    exit(2);
  }

  // iterazione da file binario
  // ...

  while (fread(&r, sizeof(Record), 1, pf) == 1) {
    // r itera i record del file binario
    // printf("%s %d/%d/%d\n", r.cf, r.giorno, r.mese,r.anno);

    aggiornaLista(&l, r);
  }

  // chiudere file binario
  if (fclose(pf) != 0) {
    printf("Errore chiusura file %s\n", argv[1]);
    exit(3);
  }

  stampaImporti(l);

  return 0;
}