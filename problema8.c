
#include "graph.h"
int main() {
    int V = 4;
    Graph G = GRAPHinit(V);
    
    
    UGRAPHinsertEdge(G, 0, 1);
    UGRAPHinsertEdge(G, 2, 3);
    UGRAPHinsertEdge(G, 1, 1);
    
    printf("grafo final\n");
    GRAPHshow(G);
    
    GRAPHdestroy(G);
    return 0;
}