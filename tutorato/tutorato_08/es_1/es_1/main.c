#include <stdio.h>
#include "funzioni.h"

int main() {
    studente studenti[N]; 

    for (int i = 0; i < N; i++) {
        printf("Inserisci i dati dello studente %d:\n", i + 1);

        printf("Nome: ");
        scanf("%s", studenti[i].nome);

        printf("Cognome: ");
        scanf("%s", studenti[i].cognome);

        printf("Matricola: ");
        scanf("%d", &studenti[i].matricola);

        printf("\n"); 
    }

    stampaTuttiStudenti(studenti, N);

    return 0;
}
