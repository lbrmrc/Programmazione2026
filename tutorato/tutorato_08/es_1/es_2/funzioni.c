#include <stdio.h>
#include <string.h>
#include "funzioni.h"

void stampaContatto(contatto c){
    printf("%s\t\t%s\t%d\t\n", c.nome, c.cognome, c.numero);
}

void stampaRubrica(contatto r[], int dl){
    printf("NOME\t\tCOGNOME\tNUMERO\t\n");
    for(int i = 0; i<dl; i++){
        stampaContatto(r[i]);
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

void cercaContatto(contatto* r, int dl){
    int trovato=0;
    char trovaCognome[DIMSTR];
    printf("Inserisci il cognome: ");
    scanf("%s", trovaCognome);

    int i=0;
    while(i<dl){
        if(strcmp(r[i].cognome, trovaCognome) == 0){
            if(trovato==0){
                printf("Trovato:\n");
            }
            stampaContatto(r[i]);
            trovato=1;
        }
        i++;
    }

    if(trovato==0){
        printf("Nessun contatto trovato.\n");
    }
}
