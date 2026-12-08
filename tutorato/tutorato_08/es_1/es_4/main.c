#include <stdio.h>
#include "funzioni.h"

int main(){
    pietra arrayPietre[DIM];
    int k, n, i;

    printf("Inserisci il numero di pietre presenti nel caveau: n = ");
    scanf("%d", &n);

    printf("Inserisci il numero di pietre che il ladro riesce a tenere in mano: k = ");
    scanf("%d", &k);

    printf("Inserisci le pietre presenti nel caveau:\n");
    for(i=0; i<n; i++){
        printf("\nNome: ");
        scanf("%s", arrayPietre[i].nome);

        printf("Valore: ");
        scanf("%d", &arrayPietre[i].valore);
    }

    ordina(arrayPietre, n);

    printf("\nIl ladro porta via le seguenti %d pietre:\n", k);
    for(i=0; i<k; i++){
        printf("- %s (%d)\n", arrayPietre[i].nome, arrayPietre[i].valore);
    }

    return 0;
}
