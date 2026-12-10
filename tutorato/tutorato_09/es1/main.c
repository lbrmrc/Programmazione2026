#include <stdio.h>
#include "funzioni.h"

int main(){
    studente studenti[DIM];
    int n;

    FILE* fp = fopen("nomi.txt", "r");
    if(fp == NULL){
        return 1;
    }

    int n = 0;
    // fscanf restituisce il numero di campi letti: se sono 3 la riga era completa
    while(n < DIM && fscanf(fp, "%20s %20s %d", studenti[n].cognome, studenti[n].nome, &studenti[n].matricola) == 3){
        n++;
    }

    fclose(fp);
    return n;

    printf("Studenti letti da file:\n");
    stampaStudenti(studenti, n);

    ordina(studenti, n);

    printf("\nStudenti ordinati per matricola:\n");
    stampaStudenti(studenti, n);

    FILE* fp = fopen("ordinati.dat", "wb");
    if(fp == NULL){
        return -1;
    }

    int scritti = fwrite(studenti, sizeof(studente), n, fp);

    fclose(fp);
    return scritti;

    return 0;
}
