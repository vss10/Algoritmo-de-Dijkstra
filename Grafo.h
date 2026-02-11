#include <stdio.h>
#include <stdlib.h>
#include "Aresta.h"

#ifndef GRAFO_H
#define GRAFO_H

typedef struct grafo Grafo;

/**
 * @brief Cria o grafo e armazena cada um de seus vértices e arestas.
 * 
 * @param N Número de vértices.
 * @param M Número de arestas.
 * @param f Arquivo de leitura.
 * @param vo Velocidade inicial em cada aresta.
 * @return Grafo* 
 */
Grafo *CriaGrafo(int N, int M, FILE *f, double vo);
/**
 * @brief Atualiza a velocidade na aresta indicada.
 * 
 * @param g Grafo.
 * @param origem Origem da aresta.
 * @param destino Destino da aresta.
 * @param vel Nova velocidade na aresta.
 */
void AtualizaVelocidade(Grafo *g, int origem, int destino, double vel);
/**
 * @brief Retorna o número de vértices no grafo.
 * 
 * @param g Grafo.
 * @return int 
 */
int RetornaNumVertices(Grafo *g);
/**
 * @brief Retorna a distância entre origem e destino(será -1 caso eles não sejam conectados).
 * 
 * @param g Grafo.
 * @param origem Origem.
 * @param destino Destino.
 * @return double 
 */
double RetornaDist(Grafo *g, int origem, int destino);
/**
 * @brief Retorna o tempo gasto para ir de origem até destino.
 * 
 * @param g Grafo.
 * @param origem Origem.
 * @param destino Destino.
 * @return double 
 */
double RetornaTempo(Grafo *g, int origem, int destino);
/**
 * @brief Libera o grafo.
 * 
 * @param g Grafo.
 */
void LiberaGrafo(Grafo *g);

#endif