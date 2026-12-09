#include <stdio.h>
#include <string.h>
#include "funzioni.h"

void stampaRubrica(contatto r[], int dl){
    printf("NOME\t\tCOGNOME\tNUMERO\t\n");
    for(int i = 0; i<dl; i++){
        printf("%s\t\t%s\t%d\t\n", r[i].nome, r[i].cognome, r[i].numero);
    }
}

void inserisciNuovoContatto(contatto r[], int* pdl){ 
    contatto c;
    printf("Inserisci il nome: ");
    scanf("%s", c.nome);
    printf("Inserisci il cognome: ");
    scanf("%s", c.cognome);
    printf("Inserisci il numero: ");
    scanf("%d", &c.numero);

    r[(*pdl)] = c;

    (*pdl)++;
}

void ordinaPerCognome(contatto r[], int dl){
    int i, j, min;
    contatto temp;

    for(i=0; i<dl-1; i++){
        min = i;
        for(j=i+1; j<dl; j++){ 
            if(strcmp(r[j].cognome, r[min].cognome) < 0){
                min = j;
            }
        }
        temp = r[i];
        r[i] = r[min];
        r[min] = temp;
    }
}