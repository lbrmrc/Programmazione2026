#define MAX 100
#define DIMSTR 100

typedef struct {
    char nome[DIMSTR];
    double prezzo;
    int quantita;
} prodotto;

void inserisci(prodotto prodotti[], int n);
void stampaProdotto(prodotto p);
double valoreTotale(prodotto prodotti[], int n);
int prodottoPiuCostoso(prodotto prodotti[], int n);
int stampaSottoSoglia(prodotto prodotti[], int n, int soglia);
void ordinaPrezzo(prodotto prodotti[], int n);

