#include "Grafo.h"

struct grafo{
    Aresta **a;
    int N;
    int M;//Número de arestas.
};

Grafo *CriaGrafo(int N, int M, FILE *f, double vo){
    Grafo *g = malloc(sizeof(Grafo));
    Aresta **a = malloc(sizeof(Aresta*)*M);
    int origem, destino;
    double dist;
    g->M = M;
    g->N = N;

    for(int i=0; i<M; i++){
        fscanf(f, "%d;%d;%lf", &origem, &destino, &dist);
        fscanf(f, "%*c");
        dist = dist/1000;
        a[i] = CriaAresta(origem, destino, dist, vo);
    }

    g->a = a;

    return g;
}

int RetornaNumVertices(Grafo *g){
    return g->N;
}

void AtualizaVelocidade(Grafo *g, int origem, int destino, double vel){
    for(int i=0; i<g->M; i++){
        if(RetornaOrigem(g->a[i])==origem && RetornaDestino(g->a[i])==destino){
            NovaVelocidade(g->a[i], vel);
            break;
        }
    }
}

double RetornaDist(Grafo *g, int origem, int destino){
    for(int i=0; i<g->M; i++){
        if(RetornaOrigem(g->a[i])==origem && RetornaDestino(g->a[i])==destino){
            return RetornaDistancia(g->a[i]);
        }
    }
    return -1;
}

double RetornaTempo(Grafo *g, int origem, int destino){
    double t;
    for(int i=0; i<g->M; i++){
        if(RetornaOrigem(g->a[i])==origem && RetornaDestino(g->a[i])==destino){
            t = RetornaDistancia(g->a[i])/RetornaVelocidade(g->a[i]);
            return t;
        }
    }

    return -1;
}

void LiberaGrafo(Grafo *g){
    for(int i=0; i<g->M; i++){
        LiberaAresta(g->a[i]);
    }
    free(g->a);
    free(g);
}