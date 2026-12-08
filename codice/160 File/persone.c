// calcola e stampa la media delle altezze contenute nel file persone.txt

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[31];
    char sesso;
    int eta;
    float altezza;
} Record;

int main(){
    FILE *pf;
    Record r;
    float somma_altezze;
    int numero_record;
    int letti;
    char s[2];
    pf = fopen("persone.txt", "rt");
    if (pf == NULL){
        printf("Errore apertura file\n");
        exit(1);
    }

    somma_altezze = 0.0;
    numero_record = 0;

    while(fscanf(pf,"%s%s%d%f", r.nome, s, &r.eta, &r.altezza) == 4)
    {
        r.sesso = s[0];
        // r contiene i dati di una persona
        somma_altezze += r.altezza;
        numero_record++;
    }
    // somma_altezze contiene la somma delle altezze
    // numero_record contiene il numero dei record letti
    if (fclose(pf) != 0){
        printf("Errore chiusura file\n");
        exit(2);
    }

    printf("Media altezze: %.3f\n", somma_altezze/numero_record);
    return 0;
}