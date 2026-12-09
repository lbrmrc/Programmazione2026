#include <stdio.h>
#include "funzioni.h"

void stampaTuttiStudenti(studente studenti[], int n){
    printf("COGNOME\tNOME\tMATRICOLA\n");
    for(int i = 0; i < n; i++){
        printf("%s\t%s\t%d\n", studenti[i].cognome, studenti[i].nome, studenti[i].matricola);
    }
}

void ordinaPerMatricola(studente studenti[], int n){
    int i, j, min;
    studente temp;

    for(i = 0; i < n - 1; i++){
        min = i;
        for(j = i + 1; j < n; j++){ // cerco il minimo nel resto dell'array
            if(studenti[j].matricola < studenti[min].matricola){
                min = j;
            }
        }
        // il minimo prende il posto dell'elemento i esimo
        temp = studenti[i];
        studenti[i] = studenti[min];
        studenti[min] = temp;
    }
}