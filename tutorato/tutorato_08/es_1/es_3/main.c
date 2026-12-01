#include <stdio.h>
#include <string.h>
#include "funzioni.h"

int main(){
 	int i,n,anno,numAuto;
 	char marca[20];
 	automobili autosalone[MAX];

	do{
		printf("Inserisci il numero di auto da registrare: ");
		scanf("%d", &numAuto);
	}while(numAuto>MAX);

	for(i=0; i<numAuto; i++){
		printf("Inserisci l'auto N. %d\n", i+1);
		if(inserisci(autosalone, i)){
    		printf("Errore nell'inserimento dei dati.\n");
			return -1;
		}
	}

 	printf("\nInserisci marca da cercare: ");
 	scanf("%s", marca);

	if(ricerca(autosalone, numAuto, marca))
		printf("Auto non trovata\n");
 
 	printf("\n\nProprietari con auto di cilindrata maggiore di 1800cc:\n");
 	for (i=0; i<numAuto; i++){
		if(autosalone[i].cilindrata>1800){
	 		printf("\n- %s", autosalone[i].cognome);
		}
	}
	printf("\n\nInserisci l'anno di immatricolazione: ");
	scanf("%d", &anno);
	printf("Le auto immatricolate nell'anno %d sono: %d\n", anno, conta_auto(autosalone, numAuto,anno));

    return 0;
}
