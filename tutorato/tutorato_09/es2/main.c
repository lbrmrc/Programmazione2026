#include <stdio.h>
#include "funzioni.h"

int main(){
    studente studenti[DIM];
    int n;

    FILE* fp = fopen(studenti.dat, "rb");
    if(fp == NULL){
        return 1;
    }

    int n = fread(studenti, sizeof(studente), DIM, fp);

    fclose(fp);

    if(n == 0){
        printf("Il file ordinati.dat e' vuoto.\n");
        return 0;
    }

    printf("Contenuto di ordinati.dat:\n");
    stampaStudenti(studenti, n);

    FILE* fp = fopen("primo.txt", "w");
    if(fp == NULL){
        return -1;
    }

    fprintf(fp, "%s %s %d\n", s.cognome, s.nome, s.matricola);

    fclose(fp);

    return 0;
}
