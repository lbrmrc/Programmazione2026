#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int giorno;
  int mese;
  int anno;
} Data;

typedef struct {
  Data data_di_nascita;
  char nome[20];
} Dato;

typedef struct nodo {
  Dato dato;
  struct nodo *next;
} Nodo;

typedef Nodo *Lista;

int confronto_date(Data d1, Data d2) {
  int differenza;
  differenza = d1.anno - d2.anno;
  if (differenza != 0)
    return differenza;
  differenza = d1.mese - d2.mese;
  if (differenza != 0)
    return differenza;
  return d1.giorno - d2.giorno;
}

void nuova_lista(Lista *pl) { *pl = NULL; }

void insTesta(Lista *pl, Dato d) {
  Nodo *aux;
  aux = (Nodo *)malloc(sizeof(Nodo));
  if (aux == NULL) {
    printf("Errore allocazione\n");
    exit(2);
  }
  aux->dato = d;
  aux->next = *pl;
  *pl = aux;
}

Lista *ricerca(Lista *pl, Dato d) {
  while (*pl != NULL) {
    if (confronto_date((*pl)->dato.data_di_nascita, d.data_di_nascita) <
        0) // ho trovato la lista
      break;
    pl = &(*pl)->next;
  }
  return pl;
}

void insOrd(Lista *pl, Dato d) {
  pl = ricerca(pl, d);
  insTesta(pl, d);
}

void stampa(Lista l) {
  while (l != NULL) {
    printf("%s %d/%d/%d\n", l->dato.nome, l->dato.data_di_nascita.giorno,
           l->dato.data_di_nascita.mese, l->dato.data_di_nascita.anno);
    l = l->next;
  }
}

int main() {
  Dato record;
  FILE *pf;
  Lista l;
  nuova_lista(&l);
  pf = fopen("dati.txt", "rt");
  if (pf == NULL) {
    printf("Errore apertura file\n");
    exit(1);
  }
  while (fscanf(pf, "%d%d%d%s", &record.data_di_nascita.giorno,
                &record.data_di_nascita.mese, &record.data_di_nascita.anno,
                record.nome) == 4)
    insOrd(&l, record);
  if (fclose(pf) != 0) {
    printf("Errore chiusura file\n");
    exit(3);
  }
  stampa(l);
  return 0;
}