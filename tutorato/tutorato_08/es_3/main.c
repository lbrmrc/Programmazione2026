#include <stdio.h>
#include "funzioni.h"

int main(){
    prodotto magazzino[MAX];
    int n, soglia, indice, count;

    printf("Inserisci il numero di prodotti da registrare (1-%d): ", MAX);
    if(scanf("%d", &n) != 1 || n < 1 || n > MAX){
        printf("Numero di prodotti non valido.\n");
        return 1;
    }
    inserisci(magazzino, n);
    printf("\nValore totale del magazzino: %.2f\n", valoreTotale(magazzino, n));
    indice = prodottoPiuCostoso(magazzino, n);
    printf("\nProdotto piu' costoso:\n");
    stampaProdotto(magazzino[indice]);
    printf("Inserisci la soglia di quantita: ");
    if(scanf("%d", &soglia) != 1){
        printf("Soglia non valida.\n");
        return 1;
    }
    printf("\nProdotti con quantita inferiore a %d:\n", soglia);
    count = stampaSottoSoglia(magazzino, n, soglia);
    printf("Numero di prodotti: %d\n", count);
    ordinaPrezzo(magazzino, n);
    printf("\nProdotti ordinati per prezzo crescente:\n");
    for(int i = 0; i < n; i++) stampaProdotto(magazzino[i]);
    return 0;
}
