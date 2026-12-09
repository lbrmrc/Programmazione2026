#include <stdio.h>
#include "funzioni.h"

int main(){
    contatto rubrica[DIM];
    int n, dl = 0; // dl è la dimensione logica della rubrica

    do{
        printf("Quanti contatti vuoi inserire (max %d)? ", DIM);
        scanf("%d", &n);
    }while(n < 0 || n > DIM);

    for(int i = 0; i<n; i++){
        printf("\nContatto %d\n", i+1);
        inserisciNuovoContatto(rubrica, &dl);
    }

    ordinaPerCognome(rubrica, dl);

    printf("\nRubrica ordinata per cognome:\n");
    stampaRubrica(rubrica, dl);

    FILE* fp = fopen("rubrica.txt", "w");
    if(fp == NULL){
        return 1;
    }

    fprintf(fp, "NOME\t\tCOGNOME\tNUMERO\t\n");
    for(int i = 0; i<dl; i++){
        fprintf(fp, "%s\t\t%s\t%d\t\n", r[i].nome, r[i].cognome, r[i].numero);
    }

    fclose(fp);

    return 0;
}
