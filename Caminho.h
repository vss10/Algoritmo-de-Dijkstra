#include <stdio.h>
#include <stdlib.h>
#include "Grafo.h"

#ifndef CAMINHO_H
#define CAMINHO_H

typedef struct caminho Caminho;

/**
 * @brief Inicializa o caminho vazio.
 * 
 * @return Caminho* 
 */
Caminho *CriaCaminho();
/**
 * @brief Insere no caminho os vértices que se passou até o instante da chamada da função (não inclui a nova origem caso o algoritmo não tenha terminado).
 * 
 * @param c Lista que contém os vértices passados no caminho.
 * @param ant Vetor em que ant[i] indica o anterior do vértice i na rota ótima.
 * @param fim Indice do último vértice visitado.
 * @return Caminho* 
 */
Caminho *InsereNoCaminho(Caminho *c, int *ant, int fim);
/**
 * @brief Imprime o caminho trilhado e retorna a distância total gasta para trilhá-lo. Já realiza a liberação da memória do caminho.
 * 
 * @param c Caminho.
 * @param g Gravo.
 * @param f Arquivo onde ocorrerá a impressão.
 * @return double 
 */
double ImprimeCaminho(Caminho *c, Grafo *g, FILE *f);

#endif