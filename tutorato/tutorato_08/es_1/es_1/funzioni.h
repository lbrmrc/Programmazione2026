#define DIM 50
#define N 3  

typedef struct 
{
    char nome[DIM];
    char cognome[DIM];
    int matricola;
} studente;

void stampaStudente(studente s);
void stampaTuttiStudenti(studente studenti[], int n);
