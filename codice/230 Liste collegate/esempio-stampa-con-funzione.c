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
  while (l != NULL) {
    // pn itera gli indirizzi dei nodi
    // *pn itera i nodi
    // pn->dato itera le teste
    // pn->next itera le code
    printf("%d\n", l->dato); // (*pn).dato, testa di pn
    l = l->next;            // assegno a pn la sua coda
  }
}

int main() {
  Lista l;
  listaNonOrdinata(&l, 6);
  stampa(l);
}