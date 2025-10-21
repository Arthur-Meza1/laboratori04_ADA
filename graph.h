
#ifndef GRAPH_H
#define GRAPH_H

#include <stdio.h>
#include <stdlib.h>

#define vertex int

typedef struct node *link;

struct node {
    vertex w;
    link next;
};

typedef struct graph *Graph;

struct graph {
    int V; 
    int A; 
    link *adj; 
};



static link NEWnode(vertex w, link next);

Graph GRAPHinit(int V);

void GRAPHinsertArc(Graph G, vertex v, vertex w);

void GRAPHshow(Graph G);

void GRAPHdestroy(Graph G);

void GRAPHremoveArc(Graph G, vertex v, vertex w);

int is_isolated(Graph G, vertex v);

int GRAPHoutdeg(Graph G, vertex v);

int GRAPHindeg(Graph G, vertex v);

int is_adjacent(Graph G, vertex v, vertex w);

int GRAPHundir(Graph G);

void UGRAPHinsertEdge(Graph G, vertex v, vertex w);

void UGRAPHremoveEdge(Graph G, vertex v, vertex w);

int UGRAPHdegrees(Graph G);

#endif