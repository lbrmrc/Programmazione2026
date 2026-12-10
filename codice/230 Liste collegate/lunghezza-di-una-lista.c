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

int lunghezza(Lista l) {
  // restituisce reduce(++, 0, l)
  int p; // accumulatore;

  p = 0; // inizializzazione accumulatore

  while (l != NULL) {
    // iterazione lista
    // l->dato itera gli elementi della lista

    p++; // aggiornamento accumulatore
    l = l->next;
  }
  // p contiene il numero degli elementi della lista
  return p;
}

int main() {
  Lista l;
  int p;
  listaNonOrdinata(&l, 6);
  stampa(l);
  p = lunghezza(l);
  printf("Lunghezza: %d\n", p);
}