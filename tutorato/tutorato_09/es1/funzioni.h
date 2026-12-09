#define DIM 100
#define DIMSTR 20

typedef struct {
    char cognome[DIMSTR];
    char nome[DIMSTR];
    int  matricola;
} studente;

void stampaStudenti(studente studenti[], int n);
void ordina(studente studenti[], int n);

