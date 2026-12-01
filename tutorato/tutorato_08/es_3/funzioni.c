#include <stdio.h>
#include <stdlib.h>
#include "funzioni.h"

void inserisci(prodotto prodotti[], int n){
    for(int i = 0; i < n; i++){
        printf("\nProdotto %d\n", i + 1);
        printf("Nome: ");
        if(scanf(" %s", prodotti[i].nome) != 1) exit(1);
        printf("Prezzo unitario: ");
        if(scanf("%lf", &prodotti[i].prezzo) != 1 || prodotti[i].prezzo < 0){
            printf("Prezzo non valido.\n");
            exit(1);
        }
        printf("Quantita: ");
        if(scanf("%d", &prodotti[i].quantita) != 1 || prodotti[i].quantita < 0){
            printf("Quantita non valida.\n");
            exit(1);
        }
    }
}

void stampaProdotto(prodotto p){
    printf("Nome: %s\nPrezzo: %.2f\nQuantita: %d\n\n", p.nome, p.prezzo, p.quantita);
}

double valoreTotale(prodotto prodotti[], int n){
    double totale = 0;
    for(int i = 0; i < n; i++) totale += prodotti[i].prezzo * prodotti[i].quantita;
    return totale;
}

int prodottoPiuCostoso(prodotto prodotti[], int n){
    int max = 0;
    for(int i = 1; i < n; i++){
        if(prodotti[i].prezzo > prodotti[max].prezzo) max = i;
    }
    return max;
}

int stampaSottoSoglia(prodotto prodotti[], int n, int soglia){
    int count = 0;
    for(int i = 0; i < n; i++){
        if(prodotti[i].quantita < soglia){
            stampaProdotto(prodotti[i]);
            count++;
        }
    }
    return count;
}

void ordinaPrezzo(prodotto prodotti[], int n){
    int min;
    prodotto temp;
    for(int i = 0; i < n; i++){
        min = i;
        for(int j = i + 1; j < n; j++){
            if(prodotti[j].prezzo < prodotti[min].prezzo) min = j;
        }
        temp = prodotti[i];
        prodotti[i] = prodotti[min];
        prodotti[min] = temp;
    }
}
