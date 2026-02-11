#include "Lista.h"
//Lista coom inserção no final usada para armazenar as alterações de velocidade.
struct lista{
    int origem;//Origem.
    int destino;//Destino.
    double vel;//Nova velocidade.
    double inst;//Instante em que ocorrerá a mudança.
    Lista *prox;//Próxima mudança ou NULL caso ela não exista.
};

Lista *CriaLista(){
    return NULL;
}

Lista *Insere(Lista *l, int origem, int destino, double vel, double inst){
    Lista *a = malloc(sizeof(Lista));
    Lista *aux = l;

    a->origem = origem;
    a->destino = destino;
    a->vel = vel;
    a->inst = inst/3600;
    a->prox = NULL;
    
    if(l==NULL){
        return a;
    }
    else{
        while(aux->prox!=NULL){
            aux = aux->prox;
        }
        aux->prox = a;
        return l;
    }
}

int HaAtualizacao(Lista *l, double t){
    if(l!=NULL){
        if(t>=l->inst){
            return 1;
        }
    }
    return 0;
}

Lista *AlteraVelocidade(Lista *l, Grafo *g, double time){
    Lista *a = l;
    if(l!=NULL){
        while(a->inst <= time){
            AtualizaVelocidade(g, a->origem, a->destino, a->vel);
            a = a->prox;
            free(l);
            l = a;
            if(a == NULL){
                break;
            }
        }
        return a;
    }

    return l;
}

void LiberaLista(Lista *l){
    if(l){
        Lista *aux = l->prox;

        while(aux!=NULL){
            free(l);
            l = aux;
            aux = aux->prox;
        }
        free(l);
    }
}