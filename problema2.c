#include "graph.h"
int main() {
    int V = 6;
    Graph G = GRAPHinit(V);

    GRAPHinsertArc(G, 0, 1);
    GRAPHinsertArc(G, 0, 5);
    GRAPHinsertArc(G, 1, 0);
    GRAPHinsertArc(G, 1, 5);
    GRAPHinsertArc(G, 2, 4);
    GRAPHinsertArc(G, 3, 1);
    GRAPHinsertArc(G, 5, 3);
    

    vertex v_test = 1; 
    printf("vertice  %d:\n", v_test);
    printf("  salida (outdeg): %d\n", GRAPHoutdeg(G, v_test));
    printf("  entrada (indeg): %d\n", GRAPHindeg(G, v_test));

    v_test = 4;
    printf("vertice %d:\n", v_test);
    printf(" salida (outdeg): %d\n", GRAPHoutdeg(G, v_test));
    printf(" entrada (indeg): %d\n", GRAPHindeg(G, v_test));
    
    
    
    return 0;
}