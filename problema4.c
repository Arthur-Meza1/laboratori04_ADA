#include "graph.h"

int main() {
    int V = 6;
    Graph G = GRAPHinit(V);

    GRAPHinsertArc(G, 0, 1);
    GRAPHinsertArc(G, 0, 5);
    GRAPHinsertArc(G, 1, 0);
    GRAPHinsertArc(G, 1, 5);
    GRAPHinsertArc(G, 2, 4);
    
    
    
    GRAPHshow(G);
    
    GRAPHdestroy(G);
    return 0;
}