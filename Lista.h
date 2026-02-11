#include <stdio.h>
#include <stdlib.h>
#include "Grafo.h"

#ifndef LISTA_H
#define LISTA_H

typedef struct lista Lista;
/**
 * @brief Inicializa a lista vazia.
 * 
 * @return Lista* 
 */
Lista *CriaLista();
/**
 * @brief Insere na lista a alteração da velocidade descrita.
 * 
 * @param l Lista com as alterações de velocidade.
 * @param origem Origem.
 * @param destino Destino.
 * @param vel Nova velocidade entre origem e destino.
 * @param inst Instante que ocorrerá a mudança.
 * @return Lista* 
 */
Lista *Insere(Lista *l, int origem, int destino, double vel, double inst);
/**
 * @brief Verifica se no instante t ocorreu alguma mudança de velocidade.
 * 
 * @param l Lista com as alterações nas velocidades.
 * @param t Instante.
 * @return int 
 */
int HaAtualizacao(Lista *l, double t);
/**
 * @brief Realiza as alterações nas velocidades e libera as alterações já realizadas.
 * 
 * @param l Lista com as alterações nas velocidades. 
 * @param g Grafo.
 * @param time Instante atual.
 * @return Lista* 
 */
Lista *AlteraVelocidade(Lista *l, Grafo *g, double time);
/**
 * @brief Libera a lista caso nem todas as alterações tenham sido feitas.
 * 
 * @param l Lista a ser liberada.
 */
void LiberaLista(Lista *l);

#endif