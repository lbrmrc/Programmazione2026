#include <stdio.h>
#include "funzioni.h"

int main(){
    contatto rubrica[DIM];
    char nome[DIMSTR], cognome[DIMSTR], scelta;
    int  numero, dl = 0; // dl è la dimensione logica della rubrica mi definisce la lunghezza e posso usarlo per tenere traccia dei contati che aggiungo per provare l'esercizio

    // Posso assegnare dei contatti gestendo dl opportunamente per testare subito la funzione stampa rubrica 
    contatto c = {"Mario", "Rossini", 1234567890}; 
    rubrica[dl] = c;
    dl++;

    contatto c2 = {"Pino", "Rossini", 1654321};
    rubrica[dl] = c2;
    dl++;

    do{
        printf("Cosa vuoi fare (q per uscire)?\n");
        printf("\ta. Stampa l'intera rubrica\n");
        printf("\tb. Inserisci un nuovo contatto in rubrica\n");
        printf("\tc. Cerca un contatto in rubrica\n");
        printf("Scelta: ");
        scanf(" %c", &scelta);

        switch (scelta){
        case 'a':
            stampaRubrica(rubrica, dl);
            break;

        case 'b':
            inserisciNuovoContatto(rubrica, &dl);
            break;

        case 'c':
            cercaContatto(rubrica, dl);
            break;

        case 'q':
            break;
        
        default:
            printf("Scelta non valida.");
            break;
        }

        printf("\n\n");

    }while(scelta != 'q');

    return 0;
}
