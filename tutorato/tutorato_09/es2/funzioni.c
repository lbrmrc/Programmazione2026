#include <stdio.h>
#include "funzioni.h"

void stampaTuttiStudenti(studente studenti[], int n){
    printf("COGNOME\tNOME\tMATRICOLA\n");
    for(int i = 0; i < n; i++){
        printf("%s\t%s\t%d\n", studenti[i].cognome, studenti[i].nome, studenti[i].matricola);
    }
}

