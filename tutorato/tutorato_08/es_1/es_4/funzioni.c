#include <stdio.h>
#include "funzioni.h"

void ordina(pietra a[],int n){ 
    int i,max,j;
    pietra temp;

    // ordinamento DEcrescente (dalla più preziosa alla meno preziosa)
    for(i=0; i<n; i++){
        max = i;
        for(j=i+1; j<n; j++){ // controllo se esiste un altro elemento di valore maggiore nel resto dell'array
            if(a[j].valore > a[max].valore){ // se trovo un elemento j di valore maggiore...
                max = j; // ... questo diventa il nuovo max
            }
        }
        // il nuovo max deve prendere il posto del max precedente => swap
        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }
}
