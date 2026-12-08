#include <stdio.h>
#include <stdlib.h>

#define DIM 100

typedef struct {
  char cf[17];
  int giorno;
  int mese;
  int anno;
} Record;

int main() {
  FILE *pf;
  Record ar[DIM];
  int dl, i;

  if ((pf = fopen("accessi.dat", "rb")) == NULL) {
    printf("Errore apertura\n");
    exit(1);
  }

  dl = fread(ar, sizeof(Record), DIM, pf);

  for (i = 0; i < dl; i++)
    printf("%s %d/%d/%d\n", ar[i].cf, ar[i].giorno, ar[i].mese, ar[i].anno);

  if (fclose(pf) != 0) {
    printf("Errore chiusura file\n");
    exit(2);
  }
}