#include "Grafo.h"
#include "PQ.h"
#include "Lista.h"
#define INF -1 //Utilizado para representar o infinito.

Item * Algoritmo(Grafo *g, int M, int origem, int N, int *ant){
    Item *v = malloc(sizeof(Item)*(N+1));
    Heap *h = Heap_init(N);

    //Inicializa os pesos iniciais de cada vértice como infinito e o anterior como ele mesmo.
    for(int i=0; i<=N; i++){
        id(v[i]) = i;
        value(v[i]) = INF;
        ant[i] = i;
    }
    //Inicializa a origem com peso zero.
    id(v[origem]) = origem;
    value(v[origem]) = 0;

    //Insere a origem na fila de prioridade.
    PQ_insert(h, v[origem]);

    while(!PQ_empty(h)){
        Item aux = PQ_delmin(h);
        //Iteração pelas arestas que começam em id(aux) e terminam em id(v[i]) (caso id[i] realmente esteja conectado a id(aux)).
        for(int i=1; i<=N; i++){
            if(EhConectado(g, aux.id, i)){
                //Verifica se o peso do vértice pode ser menor caso tenha outro vértice como anterior e altera caso seja.
                if(v[i].value<0 || value(v[i]) > value(aux) + RetornaTempo(g, id(aux), i)){
                    value(v[i]) = value(aux) + RetornaTempo(g, id(aux), i);
                    ant[i] = id(aux);
                    //Verifica se a fila de prioridade já contém um item com id i, se tiver altera a sua chave, se não insere ele com a chave.
                    if(PQ_contains(h, i)){
                        PQ_decrease_key(h, i, value(v[i]));
                    }
                    else{
                        PQ_insert(h, v[i]);
                    }
                }
            }
        }
    }

    PQ_finish(h);//Libera a fila de prioridade.

    return v;
}