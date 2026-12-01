#define MAX 10

typedef struct {
  char marca[20];  
  int cilindrata;  
  int anno;        
  char cognome[20];
  char nome[20];   
} automobili;

void stampa_elemento(automobili elemento);
int inserisci(automobili t_a[], int dl);
int ricerca(automobili t_a[], int dl, char *marca);
int conta_auto(automobili t_a[], int dl, int anno);
