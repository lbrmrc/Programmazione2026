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
    l = l->next;             // assegno a pn la sua coda
  }
  printf("\n");
}

void ins_testa(Lista *pl, int nuova_testa) {
  Nodo *aux;
  aux = (Nodo *)malloc(sizeof(Nodo));
  aux->dato = nuova_testa;
  aux->next = *pl;
  *pl = aux;
}

int main() {
  Lista l;

  listaNonOrdinata(&l, 6);
  stampa(l);
  ins_testa(&l, 3);
  stampa(l);
}