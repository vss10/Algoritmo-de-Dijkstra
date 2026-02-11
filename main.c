#include "Grafo.h"
#include "PQ.h"
#include "Lista.h"
#include "Caminho.h"

extern Item *Algoritmo(Grafo *g, int M, int origem, int N, int *ant);//Aplicação do algoritmo de Dijkstra para encontrar a rota ótima.
void Imprime(Caminho *c, Grafo *g, int num, double tempo, FILE *f);//Usada para imprimir a rota, a distância e  o tempo gasto.

int main(int argc, char *argv[]){

    int N, M, S, T, origem, destino, *ant, num=0, nova_origem, aux1;
    double vo, aux, tempo=0, dist=0;
    FILE *f = fopen(argv[1], "r+");
    Grafo *g;
    Lista *l = CriaLista();
    Caminho *c = CriaCaminho();

    fscanf(f, "%d;%d%*c%d;%d%*c%lf%*c", &N, &M, &S, &T, &vo);

    Heap *h;

    g = CriaGrafo(N, M, f, vo);//Inicializa o grafo.

    ant = malloc(sizeof(int)*(N+1));//Utilizado para saber quem é o vértice anterior na rota. ant[i] é o vértice anterior a i na rota. Se ant[i]=i, então i é a origem.

    //Leitura das novas velocidades e inserção delas em uma lista simplesmente encadeada.
    while(1){
        if(feof(f)){
            break;
        }

        fscanf(f, "%lf;%d;%d;%lf%*c", &aux, &origem, &destino, &vo);
        l = Insere(l, origem, destino, vo, aux);
    }

    fclose(f);

    l = AlteraVelocidade(l, g, 0);//Caso tenham alterações de velocidade no instante zero.

    Item *v;//Cada um dos itens do ponteiro armazenará o id do vértice e qual o seu valor(tempo gasto para chegar nele na rota ótima).

    v = Algoritmo(g, M, S, N, ant);

    while(1){
        //Caso em que não há atualizações de velocidade antes de se chegar no destino.
        if(!HaAtualizacao(l, tempo+value(v[T]))){
            tempo += value(v[T]);
            c = InsereNoCaminho(c, ant, T);
            break;
        }
        //Caso em que há atualizações de velocidade antes de se chegar no destino, então descobrimos a "nova_origem".
        else{
            nova_origem = T;
            aux1 = T;
            while(HaAtualizacao(l, tempo+value(v[aux1]))){
                nova_origem = aux1;
                aux1 = ant[aux1];
            }
            tempo += value(v[nova_origem]);
            c = InsereNoCaminho(c, ant, aux1);
            l = AlteraVelocidade(l, g, tempo);
        }
        free(v);
        v = Algoritmo(g, M, nova_origem, N, ant);
    }
  
    f = fopen(argv[2], "w");

    Imprime(c, g, num, tempo, f);
    free(v);
    free(ant);
    LiberaGrafo(g);
    LiberaLista(l);
    fclose(f);

    return 0;
}

void Imprime(Caminho *c, Grafo *g, int num, double tempo, FILE *f){
    double dist = 0;
    
    dist = ImprimeCaminho(c, g, f);
    fprintf(f, "%lf\n", dist);
    int h = tempo;
    int min = ((tempo - h) * 60);
    int s = (((tempo - h) * 60 - min) * 60);
    int ms = ((((tempo - h) * 60 - min) * 60 - s) * 1000);

    fprintf(f, "%02d:%02d:%02d.%03d\n", h, min, s, ms);
}