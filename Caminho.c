#include "Caminho.h"

//Lista com inserção no final.
struct caminho{
    int v;//Representa o vértice.
    Caminho *prox;//Armazena o próximo vértice ou NULL caso seja o fim do caminho.
}; 

Caminho *CriaCaminho(){
    return NULL;
}

Caminho *InsereNoCaminho(Caminho *c, int *ant, int fim){

    //Caso em que o caminho se encontra vazio
    if(c==NULL){
        while(ant[fim]!=fim){
            Caminho *aux = malloc(sizeof(Caminho));
            aux->v = fim;
            aux->prox = c;
            fim = ant[fim];
            c = aux;
        } 
        Caminho *aux = malloc(sizeof(Caminho));
        aux->v = fim;
        aux->prox = c;

        return aux;
    }
    //Caso em que o caminho não se encontra vazio.
    else{
        Caminho *aux2 = NULL;
        while(ant[fim]!=fim){
            Caminho *aux = malloc(sizeof(Caminho));
            aux->v = fim;
            aux->prox = aux2;
            fim = ant[fim];
            aux2 = aux;
        }
        Caminho *aux = malloc(sizeof(Caminho));
        aux->v = fim;
        aux->prox = aux2;
        Caminho *aux3 = c;
        while(aux3->prox!=NULL){
            aux3 = aux3->prox;
        }
        aux3->prox = aux;
    }

    return c;
}

double ImprimeCaminho(Caminho *c, Grafo *g, FILE *f){
    Caminho *aux1 = c, *aux2 = c->prox;
    double dist = 0;

    while(aux2 !=NULL){
        dist += RetornaDist(g, aux1->v, aux2->v);
        fprintf(f, "%d;", aux1->v);
        free(aux1);
        aux1 = aux2;
        aux2 = aux2->prox;
    }
    fprintf(f, "%d\n", aux1->v);
    free(aux1);

    return dist;
}