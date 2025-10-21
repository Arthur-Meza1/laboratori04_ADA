
#include "graph.h"


int main() {
    int V = 3;
    Graph G = GRAPHinit(V);

    GRAPHinsertArc(G, 0, 1);
    GRAPHinsertArc(G, 1, 2);
    GRAPHinsertArc(G, 2, 0);
    
    GRAPHshow(G);
    printf("el grafo se inicializo y esta para destruir \n");
    
    GRAPHdestroy(G);
    printf("se libero memoria bien \n");
    
    return 0;
}