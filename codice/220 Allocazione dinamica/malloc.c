#include <stdlib.h>
#include <stdio.h>

int main(){
    int *pi; // conterrà l'indirizzo della memoria allocata
    int i;
    int dimensione;

    printf("Dimensione?\n");
    scanf("%d", &dimensione);
    
    // alloco spazio per 1 milione di interi
    pi = (int*)malloc(dimensione*sizeof(int));
    if (pi == NULL){
        printf("Errore allocazione memoria\n");
        exit(1);
    }
    for (i = 0; i < dimensione; i++)
        pi[i] = 2 * i;
        // equivalente *(pi+i) = 2 * i;
}