#ifndef PQ_H
#define PQ_H

#include <stdbool.h>
#include "item.h"

typedef struct heap Heap;

Heap* Heap_init(int maxN); // cria uma min PQ com capacidade maxN.
void PQ_insert(Heap *h, Item);   // Insere Item na PQ. A maior prioridade é a do Item com menor campo 'value'.
Item PQ_delmin(Heap *h);       // Remove Item com menor campo 'value' da PQ.
void PQ_decrease_key(Heap *h, int id, double value); // Muda a prioridade do nó com identificador 'id' para 'value'
Item PQ_min(Heap *h);          // Retorna Item com menor campo 'value' da PQ.
bool PQ_empty(Heap *h);        // Retorna True se a PQ não tem elementos.
int  PQ_size(Heap *h);         // Número de elementos na PQ.
void PQ_finish(Heap *h);       // Libera memória.
int RetornaNum(Heap *h);       //Retorna o número de nós.
int PQ_contains(Heap *h, int i); //Verifica se a PQ contém o item com id i.

#endif
