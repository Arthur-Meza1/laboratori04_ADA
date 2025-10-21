
#include "graph.h"



int main() {
    int V = 6;
    Graph G = GRAPHinit(V);

    GRAPHinsertArc(G, 0, 1);
    GRAPHinsertArc(G, 0, 5);
    GRAPHinsertArc(G, 2, 4);
    
    
    vertex v_test1 = 4;
    printf("vertice  %d %s aislado\n", v_test1, 
           is_isolated(G, v_test1) ? "es" : "no es ");
    
    vertex v_test2 = 0;
    printf("vertice  %d %s aislado\n", v_test2, 
           is_isolated(G, v_test2) ? "es" : "no es ");

    GRAPHdestroy(G);
    return 0;
}