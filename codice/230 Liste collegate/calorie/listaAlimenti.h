typedef struct {
    char nome[31];
    float calorie100grammi;
} Record;

typedef struct nodo {
    Record dato;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

void nuovaLista(Lista *pl);
void insCoda(Lista*pl, Record r);
float ricercaCalorie(Lista l, char *nomeAlimento);

