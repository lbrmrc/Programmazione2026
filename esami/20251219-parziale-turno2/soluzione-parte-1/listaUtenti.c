#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "listaUtenti.h"

void nuovaLista(Lista *pl) { *pl = NULL; }

void insTesta(Lista *pl, Dato d) {
  Nodo *aux;
  aux = (Nodo *)malloc(sizeof(Nodo));
  if (aux == NULL) {
    printf("Errore allocazione memoria\n");
    exit(4);
  }
  aux->dato = d;
  aux->next = *pl;
  *pl = aux;
}

Lista *ricerca(Lista *pl,
               char *cfr) // restituisce l'indirizzo della lista su cui operare
{
  while (*pl != NULL) {
    if (strcmp((*pl)->dato.cf, cfr) == 0) // ho trovato la lista
      break;
    pl = &(*pl)->next;
  }
  return pl;
}

void aggiornaLista(Lista *pl, Record r) {
  pl = ricerca(pl, r.cf);

  if (*pl == NULL) { // utente non trovato
    Dato d;
    strcpy(d.cf, r.cf);
    d.numero_accessi = 1;
    insTesta(pl, d);
  } else // utente
    (*pl)->dato.numero_accessi++;
}

void stampaImporti(Lista l) {
  float importoUnitario;
  float importo;
  // iterazione  lista
  while (l != NULL) {
    // l->dato itera gli elementi della lista
    if (l->dato.numero_accessi < 5)
      importoUnitario = 8.0;
    else if (l->dato.numero_accessi <= 8)
      importoUnitario = 7.5;
    else
      importoUnitario = 7.0;
    importo = importoUnitario * l->dato.numero_accessi;
    printf("%s %.2f\n", l->dato.cf, importo);
    l = l->next;
  }
}
