#define DIM 100
#define DIMSTR 100

typedef struct {
    char titolo[DIMSTR];
    char autore[DIMSTR];
    int anno;
    int copie;
} libro;

void stampaLibro(libro l);
void stampaCatalogo(libro catalogo[], int dl);
void inserisciLibro(libro catalogo[], int *pdl);
void cercaAutore(libro catalogo[], int dl);
void prestaLibro(libro catalogo[], int dl);
