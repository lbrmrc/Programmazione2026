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
  pf = fopen("accessi.dat", "rb");
  if (pf == NULL) {
    printf("Errore apertura\n");
    exit(1);
  }
  // spostamento all'inizio dell'ultimo record
  fseek(pf, -sizeof(Record), SEEK_END);
  fread(&r, sizeof(Record), 1, pf);
  printf("%s %d/%d/%d\n", r.cf, r.g, r.m, r.a);

  if (fclose(pf) != 0) {
    printf("Errore chiusura\n");
    exit(2);
  }
  return 0;
}