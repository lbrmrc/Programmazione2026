#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char cf[17];
    int giorno;
    int mese;
    int anno;
} Record;

int main(){
    FILE *pf;
    Record r;
    int contatore;

    if ((pf = fopen("accessi.dat", "rb")) == NULL){
        printf("Errore apertura\n");
        exit(1);
    }

    contatore = 0;
    while (fread(&r, sizeof(Record), 1, pf) == 1){
        // r contiene un singolo record del file
        contatore++;
        printf("%s %d/%d/%d\n", r.cf, r.giorno, r.mese, r.anno);
    }

    if (fclose(pf) != 0){
        printf("Errore chiusura file\n");
        exit(2);
    }
}