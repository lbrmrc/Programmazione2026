#define DIM 100
#define DIMSTR 20

typedef struct {
	char nome[DIMSTR];
	char cognome[DIMSTR];
	int  numero;
} contatto;

void stampaRubrica(contatto r[], int dl);
void inserisciNuovoContatto(contatto r[], int* pdl);
void ordinaPerCognome(contatto r[], int dl);
