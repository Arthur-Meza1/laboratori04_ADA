#include "graph.h"

int main() {
    int V = 5;
    Graph G = GRAPHinit(V);

    UGRAPHinsertEdge(G, 0, 1);
    UGRAPHinsertEdge(G, 0, 2);
    UGRAPHinsertEdge(G, 1, 3);
    UGRAPHinsertEdge(G, 1, 4); 
    
    
    printf("Grafo:\n");
    GRAPHshow(G);
    
    int max_degree = UGRAPHdegrees(G);
    
    printf("\n el grado maximo del grafo no dirigido es %d\n", max_degree);
    
    GRAPHdestroy(G);
    return 0;
}