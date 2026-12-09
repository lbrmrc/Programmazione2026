#include <stdlib.h>
#include <stdio.h>

typedef int Dato; // tipo dell'elemento

typedef struct nodo {
  Dato dato;
  struct nodo *next;
} Nodo;

typedef Nodo *Lista;

#include "generatoreListe.h"

int main() {
  Lista l;
  Nodo *pn;
  listaNonOrdinata(&l, 6);
  pn = l;
  while (pn != NULL) {
    // pn itera gli indirizzi dei nodi
    // *pn itera i nodi
    // pn->dato itera le teste
    // pn->next itera le code
    printf("%d\n", pn->dato); // (*pn).dato, testa di pn
    pn = pn->next;            // assegno a pn la sua coda
  }
}