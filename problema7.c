#include "graph.h"
int main() {
    int V = 3;
    Graph G1 = GRAPHinit(V);
    GRAPHinsertArc(G1, 0, 1);
    GRAPHinsertArc(G1, 1, 0);
    GRAPHinsertArc(G1, 1, 2);
    GRAPHinsertArc(G1, 2, 1);
    printf("g1 simetrico?, no dirigido???%s\n", GRAPHundir(G1) ? "si" : "no");

    Graph G2 = GRAPHinit(V);
    GRAPHinsertArc(G2, 0, 1);
    printf("g2 asimetrico?, no dirigido??? %s\n", GRAPHundir(G2) ? "si" : "no");

    GRAPHdestroy(G1);
    GRAPHdestroy(G2);
    return 0;
}