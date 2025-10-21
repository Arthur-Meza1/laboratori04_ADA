

#include "graph.h"


//funciones  principales 

static void *macllocaux(size_t size) {
    void *p = malloc(size);
    if (p == NULL) {
        fprintf(stderr, "error no hay memoria disponible \n");
        exit(EXIT_FAILURE);
    }
    return p;
}

static link NEWnode(vertex w, link next) {
    link a = macllocaux(sizeof *a);
    a->w = w;
    a->next = next;
    return a;
}
Graph GRAPHinit(int V) {
    Graph G = macllocaux(sizeof *G);
    G->V = V;
    G->A = 0;
    G->adj = calloc(V, sizeof(link)); 
    if (!G->adj) {
        fprintf(stderr, "error no hay memoria disponible\n");
        free(G);
        exit(EXIT_FAILURE);
    }
    return G;
}

void GRAPHinsertArc(Graph G, vertex v, vertex w) {
    for (link a = G->adj[v]; a; a = a->next)
        if (a->w == w) return; 

    link nuevo = NEWnode(w, G->adj[v]);
    G->adj[v] = nuevo;
    G->A++;
}

void GRAPHdestroy(Graph G) {
    if (G == NULL) return;

    for (vertex v = 0; v < G->V; ++v) {
        link current = G->adj[v];
        link next;
        while (current != NULL) {
            next = current->next;
            free(current);
            current = next;
        }
    }

    free(G->adj);
    free(G);
}

//ejercicio6
void GRAPHremoveArc(Graph G, vertex v, vertex w) {
    link prev = NULL; 
    link current = G->adj[v];

    while (current != NULL && current->w != w) {
        prev = current;
        current = current->next;
    }

    if (current != NULL) {
        if (prev == NULL) {
            G->adj[v] = current->next; 
        } else { 
            prev->next = current->next; 
        }

        free(current);
        G->A--;
    }
}


void GRAPHshow(Graph G) {
    printf("grafo con %d vertices y %d arcos:\n", G->V, G->A);
    for (vertex v = 0; v < G->V; ++v) {
        printf("%d:", v);
        for (link a = G->adj[v]; a != NULL; a = a->next) {
            printf(" %d", a->w);
        }
        printf("\n");
    }
}


//ejercicio1 
int is_isolated(Graph G, vertex v) {
    return G->adj[v] == NULL; 
    for (vertex i = 0; i < G->V; i++) {
        for (link a = G->adj[i]; a != NULL; a = a->next) {
            if (a->w == v)
                return 0; 
        }
    }
    return 1;
}


//ejercicio2
int GRAPHoutdeg(Graph G, vertex v) {
    int count = 0;
    for (link a = G->adj[v]; a != NULL; a = a->next) {
        count++;
    }
    return count;
}
//ejercici02
int GRAPHindeg(Graph G, vertex v) {
    int count = 0;
    for (vertex i = 0; i < G->V; i++) {
        for (link a = G->adj[i]; a != NULL; a = a->next) {
            if (a->w == v) {
                count++;
            }
        }
    }
    return count;
}


//ejercicio3
int is_adjacent(Graph G, vertex v, vertex w) {
    for (link a = G->adj[v]; a != NULL; a = a->next) {
        if (a->w == w) {
            return 1;
        }
    }
    return 0;

}
//ejercicio8
void UGRAPHinsertEdge(Graph G, vertex v, vertex w) {
    if (v != w) {
        GRAPHinsertArc(G, v, w);
        GRAPHinsertArc(G, w, v);
    }
}
//ejercicio9
void UGRAPHremoveEdge(Graph G, vertex v, vertex w) {
    GRAPHremoveArc(G, v, w);
    
    if (v != w) {
        GRAPHremoveArc(G, w, v);
    }
}


//ejericio7
int GRAPHundir(Graph G) {
    for (vertex v = 0; v < G->V; v++) {
        for (link a = G->adj[v]; a != NULL; a = a->next) {
            vertex w = a->w;
            int found = 0;
            for (link b = G->adj[w]; b != NULL; b = b->next) {
                if (b->w == v) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                return 0; 
            }
        }
    }
    return 1; 
}

//ejercicio10
int UGRAPHdegrees(Graph G) {
    int max_degree = 0;
    
    for (vertex v = 0; v < G->V; v++) {
        int current_degree = GRAPHoutdeg(G, v);
        
        if (current_degree > max_degree) {
            max_degree = current_degree;
        }
    }
    
    return max_degree;
}




