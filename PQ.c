#include <stdio.h>
#include <stdlib.h>
#include "PQ.h"

struct heap{
    Item *pq;
    int *map;
    int N;
};

static void swap(Heap *h, int i, int j) {
    exch(h->pq[i], h->pq[j]);
    h->map[id(h->pq[i])] = i;
    h->map[id(h->pq[j])] = j;
}

void fix_up(Heap *h, int k) {
    while (k > 1 && more(h->pq[k/2], h->pq[k])) {
        swap(h, k, k/2);
        k = k/2;
    }
}

void fix_down(Heap *h, int sz, int k){
  while (2*k <= sz) {
    int j = 2*k;
    if (j < sz && more(h->pq[j], h->pq[j+1])){
      j++;
    }
    if (!more(h->pq[k], h->pq[j])) {
      break;
    }
    swap(h, k, j);
    k = j;
  }
}

Heap* Heap_init(int maxN) {
    Heap *h = malloc(sizeof(Heap));
    h->pq = (Item *) malloc((maxN+1) * sizeof (Item));
    h->map = (int *) malloc((maxN+1) * sizeof (int));
    h->N = 0;

    for(int i=1;i<=maxN; i++){
        h->map[i] = -1;
    }

    return h;
}

void PQ_insert(Heap *h, Item v) {
    h->N++;
    h->pq[h->N] = v;
    h->map[id(v)] = h->N;
    fix_up(h, h->N);
}

Item PQ_delmin(Heap *h) {
    Item min = h->pq[1];
    swap(h, 1, h->N);
    h->N--;
    fix_down(h, h->N, 1);
    return min;
}

Item PQ_min(Heap *h) {
    return h->pq[1];
}

void PQ_decrease_key(Heap *h, int id, double value) {
    int i = h->map[id];
    value(h->pq[i]) = value;
    fix_up(h, i);
}

bool PQ_empty(Heap *h) {
    return h->N == 0;
}

int  PQ_size(Heap *h) {
    return h->N;
}

void PQ_finish(Heap *h) {
    free(h->pq);
    free(h->map);
    free(h);
}

int RetornaNum(Heap *h){
    return h->N;
}

int PQ_contains(Heap *h, int i){
    if(h){
        if(h->map[i]>=0){
            return 1;
        }
    }
    return 0;
}