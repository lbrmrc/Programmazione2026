#include <stdio.h>
#include <string.h>
#include "funzioni.h"

void stampaLibro(libro l){
    printf("Titolo: %s\nAutore: %s\nAnno: %d\nCopie disponibili: %d\n\n", l.titolo, l.autore, l.anno, l.copie);
}

void stampaCatalogo(libro catalogo[], int dl){
    if(dl == 0){
        printf("Il catalogo e' vuoto.\n");
    }
    for(int i = 0; i < dl; i++){
        stampaLibro(catalogo[i]);
    }
}

void inserisciLibro(libro catalogo[], int *pdl){
    libro l;
    if(*pdl >= DIM){
        printf("Il catalogo e' pieno.\n");
        return;
    }
    printf("Inserisci il titolo: ");
    if(scanf(" %s", l.titolo) != 1) return; //tutto attaccato come unica stringa
    printf("Inserisci l'autore: ");
    if(scanf(" %s", l.autore) != 1) return; //tutto attaccato come unica stringa
    printf("Inserisci l'anno di pubblicazione: ");
    if(scanf("%d", &l.anno) != 1) return;
    printf("Inserisci il numero di copie disponibili: ");
    if(scanf("%d", &l.copie) != 1 || l.copie < 0){
        printf("Numero di copie non valido.\n");
        return;
    }
    catalogo[*pdl] = l;
    (*pdl)++;
}

void cercaAutore(libro catalogo[], int dl){
    char autore[DIMSTR];
    int trovato = 0;
    printf("Inserisci l'autore: ");
    if(scanf(" %s", autore) != 1) return; //tutto attaccato come unica stringa
    for(int i = 0; i < dl; i++){
        if(strcmp(catalogo[i].autore, autore) == 0){
            stampaLibro(catalogo[i]);
            trovato = 1;
        }
    }
    if(trovato == 0) printf("Nessun libro trovato.\n");
}

void prestaLibro(libro catalogo[], int dl){
    char titolo[DIMSTR];
    int trovato = 0;
    printf("Inserisci il titolo: ");
    if(scanf(" %s", titolo) != 1) return; //tutto attaccato come unica stringa
    for(int i = 0; i < dl; i++){
        if(strcmp(catalogo[i].titolo, titolo) == 0){
            trovato = 1;
            if(catalogo[i].copie > 0){
                catalogo[i].copie--;
                printf("Prestito effettuato.\n");
                return;
            }
        }
    }
    if(trovato) printf("Nessuna copia disponibile.\n");
    else printf("Libro non trovato.\n");
}
