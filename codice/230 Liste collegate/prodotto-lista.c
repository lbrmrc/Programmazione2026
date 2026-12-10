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
}

int prodotto(Lista l) {
  // restituisce reduce(*, 1, l)
  int p; // accumulatore;

  p = 1; // inizializzazione accumulatore

  while (l != NULL) {
    // iterazione lista
    // l->dato itera gli elementi della lista

    p = p * l->dato; // aggiornamento accumulatore
    l = l->next;
  }
  // p contiene il prodotto degli elementi della lista
  return p;
}

int main() {
  Lista l;
  int p;
  listaNonOrdinata(&l, 6);
  stampa(l);
  p = prodotto(l);
  printf("%d\n", p);
}