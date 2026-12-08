// ./copia origine.txt destinazione.txt
// copia il contenuto di origine.txt in destinazione.txt

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  FILE *pfo, *pfd;
  char c;

  if (argc != 3) {
    printf("Uso: %s <origine> <destinazione\n", argv[0]);
    exit(1);
  }

  // argv[1] file di origine
  // argv[2] file di destinazione

  pfo = fopen(argv[1], "rt");
  if (pfo == NULL) {
    printf("Errore apertura file di origine %s\n", argv[1]);
    exit(2);
  }

  pfd = fopen(argv[2], "wt");
  if (pfd == NULL) {
    printf("Errore apertura file di destinazione\n");
    exit(3);
  }

  while (fscanf(pfo, "%c", &c) == 1)
    fprintf(pfd, "%c", c);

  if (fclose(pfo) != 0) {
    printf("Errore chiusura file in lettura %s\n", argv[1]);
    exit(4);
  }
  if (fclose(pfd) != 0) {
    printf("Errore chiusura file in scrittura %s\n", argv[2]);
    exit(5);
  }

  return 0;
}