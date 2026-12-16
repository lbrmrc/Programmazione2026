#define LUNGHEZZA 17

typedef struct { // record
    char cf[LUNGHEZZA];
    int giorno;
    int mese;
    int anno;
} Record;

typedef struct {
    int g;
    int m;
    int a;
} Data;

typedef struct { // elemento della lista collegata
    char cf[LUNGHEZZA];
    int numero_accessi;
    Data primo_accesso;
    Data ultimo_accesso;
} Dato;

typedef struct nodo {
    Dato dato;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

void nuovaLista(Lista *pl);
void aggiornaLista(Lista *pl, Record r);
void stampaImporti(Lista l);