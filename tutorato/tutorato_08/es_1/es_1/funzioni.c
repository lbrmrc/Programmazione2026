#include <stdio.h>
#include "funzioni.h"

void stampaStudente(studente s) {
    printf("Nome: %s\n", s.nome);
    printf("Cognome: %s\n", s.cognome);
    printf("Matricola: %d\n\n", s.matricola);
}

void stampaTuttiStudenti(studente studenti[], int n) {
    printf("Elenco studenti:\n");
    for (int i = 0; i < n; i++) {
        printf("Studente %d:\n", i + 1);
        stampaStudente(studenti[i]);
    }
}
