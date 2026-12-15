#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "listaAlimenti.h"

void nuovaLista(Lista *pl) { *pl = NULL; }

void insTesta(Lista *pl, Record r) {
  Nodo *aux;
  aux = (Nodo *)malloc(sizeof(Nodo));
  if (aux == NULL) {
    printf("Errore allocazione memoria\n");
    exit(4);
  }
  aux->dato = r;
  aux->next = *pl;
  *pl = aux;
}

Lista *ricerca(Lista *pl, Record r) {
  while (*pl != NULL)
    pl = &(*pl)->next;
  return pl;
}

void insCoda(Lista *pl, Record r) {
  pl = ricerca(pl, r);
  insTesta(pl, r);
}

float ricercaCalorie(Lista l, char *nomeAlimento) {
  while (l != NULL) {
    // l->dato itera gli elementi della lista
    if (strcmp(l->dato.nome, nomeAlimento) == 0)
      return l->dato.calorie100grammi;
    l = l->next;
  }
  printf("Cibo %s non trovato\n", nomeAlimento);
  exit(7);
}