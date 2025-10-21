
#include "graph.h"


int main() {
    int V = 6;
    Graph G = GRAPHinit(V);

    GRAPHinsertArc(G, 0, 1);
    GRAPHinsertArc(G, 0, 5);
    GRAPHinsertArc(G, 1, 0);
    
  
    vertex v1 = 0, w1 = 1;
    printf("el vertice  %d es adyacente a %d %s\n", v1, w1, 
           is_adjacent(G, v1, w1) ? "si" : "no");

    vertex v2 = 1, w2 = 5;
    printf("el vertice %d es adyacente a %d %s\n", v2, w2, 
           is_adjacent(G, v2, w2) ? "si" : "no");

    GRAPHdestroy(G);
    return 0;
}