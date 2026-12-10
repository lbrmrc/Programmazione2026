#include <stdio.h>
#include <stdlib.h>

typedef int Dato; // tipo dell'elemento

typedef struct nodo {
  Dato dato;
  struct nodo *next;
} Nodo;

typedef Nodo *Lista;

#include "generatoreListe.h"

void stampa(Lista l) {
  if (l == NULL) // caso base
    printf("\n");
  else
  // caso ricorsivo
  {
    printf("%d\n", l->dato); // stampa della testa
    stampa(l->next);         // chiamata ricorsiva sulla coda della lista
  }
}

int main() {
  Lista l;
  listaNonOrdinata(&l, 6);
  stampa(l);
}