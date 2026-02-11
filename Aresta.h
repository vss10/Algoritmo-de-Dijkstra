#include <stdio.h>
#include <stdlib.h>

#ifndef ARESTA_H
#define ARESTA_H

typedef struct aresta Aresta;

Aresta *CriaAresta(int origem, int destino, double dist, double vel);
void NovaVelocidade(Aresta *a, double vel);
double RetornaDistancia(Aresta *a);
int RetornaOrigem(Aresta *a);
double RetornaVelocidade(Aresta *a);
int RetornaDestino(Aresta *a);
void LiberaAresta(Aresta *a);

#endif