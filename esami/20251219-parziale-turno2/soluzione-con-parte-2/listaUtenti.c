#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "listaUtenti.h"

int datecmp(Data d1, Data d2) {
  // = 0 se le date sono uguali
  // < 0 se d1 precede d2
  // > 0 se d2 precede d1
  int differenza;
  differenza = d1.a - d2.a;
  if (differenza != 0)
    return differenza;
  differenza = d1.m - d2.m;
  if (differenza != 0)
    return differenza;
  return d1.g - d2.g;
}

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
  Data accesso;
  accesso.g = r.giorno;
  accesso.m = r.mese;
  accesso.a = r.anno;

  pl = ricerca(pl, r.cf);

  if (*pl == NULL) { // utente non trovato
    Dato d;
    strcpy(d.cf, r.cf);
    d.numero_accessi = 1;
    d.primo_accesso = accesso;
    d.ultimo_accesso = accesso;

    insTesta(pl, d);
  } else // utente
  {
    (*pl)->dato.numero_accessi++;
    if (datecmp(accesso, (*pl)->dato.primo_accesso) < 0)
      (*pl)->dato.primo_accesso = accesso;
    if (datecmp(accesso, (*pl)->dato.ultimo_accesso) > 0)
      (*pl)->dato.ultimo_accesso = accesso;
  }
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
    printf("%s %.2f %d/%d/%d %d/%d/%d \n", l->dato.cf, importo,
           l->dato.primo_accesso.g, l->dato.primo_accesso.m,
           l->dato.primo_accesso.a, l->dato.ultimo_accesso.g,
           l->dato.ultimo_accesso.m, l->dato.ultimo_accesso.a);
    l = l->next;
  }
}
