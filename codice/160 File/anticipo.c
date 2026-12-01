#include <stdio.h>
#include <stdlib.h>

typedef struct {
  char cf[17];
  int g;
  int m;
  int a;
} Record;

int main() {
  FILE *pf;
  Record r;
  pf = fopen("accessi_copia.dat", "r+b"); // apertura in lettura e scrittura
  if (pf == NULL) {
    printf("Errore apertura\n");
    exit(1);
  }

  while (fread(&r, sizeof(Record), 1, pf) == 1) {
    if (r.m > 6) { // modifica del record nel file
      r.m--;
      fseek(pf, -sizeof(Record), SEEK_CUR);
      fwrite(&r, sizeof(Record), 1, pf);
      fflush(pf); // completa la scrittura}
    }
  }

  fseek(pf, 0, SEEK_SET);
  while (fread(&r, sizeof(Record), 1, pf) == 1)
    printf("%s %d/%d/%d\n", r.cf, r.g, r.m, r.a);

  if (fclose(pf) != 0) {
    printf("Errore chiusura\n");
    exit(2);
  }
  return 0;
}