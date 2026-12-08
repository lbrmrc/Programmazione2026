#include <stdio.h>
#include "funzioni.h"

int main(){
    libro catalogo[DIM];
    int dl = 0;
    char scelta;

    do{
        printf("\nCosa vuoi fare (q per uscire)?\n");
        printf("\ta. Stampa il catalogo\n");
        printf("\tb. Inserisci un libro\n");
        printf("\tc. Cerca i libri di un autore\n");
        printf("\td. Prendi in prestito un libro\n");
        printf("Scelta: ");
        if(scanf(" %c", &scelta) != 1) break;

        switch(scelta){
        case 'a': stampaCatalogo(catalogo, dl); break;
        case 'b': inserisciLibro(catalogo, &dl); break;
        case 'c': cercaAutore(catalogo, dl); break;
        case 'd': prestaLibro(catalogo, dl); break;
        case 'q': break;
        default: printf("Scelta non valida.\n");
        }
    }while(scelta != 'q');

    return 0;
}
