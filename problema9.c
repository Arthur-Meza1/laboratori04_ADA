
#include "graph.h"



int main() {
    int V = 3;
    Graph G = GRAPHinit(V);

    UGRAPHinsertEdge(G, 0, 1);
    UGRAPHinsertEdge(G, 0, 2);
    
    printf("grafo inicial\n");
    GRAPHshow(G);
    
    printf("\nborrar arista 0-1\n");
    UGRAPHremoveEdge(G, 0, 1); 
    
    printf("grafo final\n");
    GRAPHshow(G);
    
    GRAPHdestroy(G);
    return 0;
}