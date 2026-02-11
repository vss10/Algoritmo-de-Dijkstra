#include "Aresta.h"

struct aresta{
    int origem;
    int destino;
    double dist;
    double vel;
};

Aresta *CriaAresta(int origem, int destino, double dist, double vel){
    Aresta *a = malloc(sizeof(Aresta));

    a->origem = origem;
    a->destino = destino;
    a->dist = dist;
    a->vel = vel;

    return a;
}

void NovaVelocidade(Aresta *a, double vel){
    a->vel = vel;
}

double RetornaDistancia(Aresta *a){
    return a->dist;
}

int RetornaOrigem(Aresta *a){
    return a->origem;
}

double RetornaVelocidade(Aresta *a){
    return a->vel;
}

int RetornaDestino(Aresta *a){
    return a->destino;
}

void LiberaAresta(Aresta *a){
    free(a);
}