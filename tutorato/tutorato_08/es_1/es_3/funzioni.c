#include <stdio.h>
#include <string.h>
#include "funzioni.h"

void stampa_elemento(automobili elemento){
	printf("Marca: %s\n", elemento.marca);
	printf("Cilindrata: %d\n", elemento.cilindrata);
	printf("Anno: %d\n", elemento.anno);
	printf("Cognome: %s\n", elemento.cognome);
	printf("Nome: %s\n", elemento.nome);
}

int inserisci(automobili t_a[], int dl){
	printf("Inserire la marca: ");
	scanf("%s", t_a[dl].marca);

	printf("Inserire la cilindrata: ");
	scanf("%d", &t_a[dl].cilindrata);

	if (t_a[dl].cilindrata<800 || t_a[dl].cilindrata>2500)
		return 1;

	printf("Inserire l'anno di immatricolazione: ");
	scanf("%d", &t_a[dl].anno);

	if (t_a[dl].anno<1920 || t_a[dl].anno>2026)
		return 1;

	printf("Inserire il cognome dell'acquirente: ");
	scanf("%s", t_a[dl].cognome);
	
	printf("Inserire il nome dell'acquirente: ");
	scanf("%s", t_a[dl].nome);

    return 0;
}

int ricerca(automobili t_a[], int dl, char *marca){
	int i, trovato=1;

	for(i=0;i<dl;i++){
		if(!strcmp(t_a[i].marca, marca)){ // equivale a strcmp(t_a[i].marca, marca) == 0
			stampa_elemento(t_a[i]);
			trovato=0;
		}
	}
	return trovato;
}

int conta_auto(automobili t_a[], int dl, int anno){
	int i, count=0;
	for (i=0; i<dl; i++)
		if(t_a[i].anno==anno)
			count++;
	return count;
}
