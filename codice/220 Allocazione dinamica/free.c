#include <stdio.h>
#include <stdlib.h>

int main() {
  int *pi; // conterrà l'indirizzo della memoria allocata
  int i;
  int dimensione;

  printf("Dimensione?\n");
  scanf("%d", &dimensione);

  // alloco spazio per 1 milione di interi
  pi = (int *)malloc(dimensione * sizeof(int));
  if (pi == NULL) {
    printf("Errore allocazione memoria\n");
    exit(1);
  }
  for (i = 0; i < dimensione; i++)
    pi[i] = 2 * i;
  // equivalente *(pi+i) = 2 * i;

  for (i = 0; i < dimensione; i++)
    printf("%d ", pi[i]);
  printf("\n");

  free(pi);
  pi = NULL; // indica puntatore non valido

  //...

  if (pi != NULL)
    pi[1] = 10; // scorretta
}