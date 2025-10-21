#include "graph.h"
int main() {
    int V = 4;
    Graph G = GRAPHinit(V);

    GRAPHinsertArc(G, 0, 1);
    GRAPHinsertArc(G, 0, 2);
    GRAPHinsertArc(G, 1, 2);
    
    
    printf("grafo inicial :\n");
    GRAPHshow(G);
    
    printf("\nborrar arco 0->2\n");
    GRAPHremoveArc(G, 0, 2); 

    printf("graph final:\n");
    GRAPHshow(G);
    
    GRAPHdestroy(G);
    return 0;
}