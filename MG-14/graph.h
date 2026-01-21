#ifndef GRAPH_H_INCLUDED
#define GRAPH_H_INCLUDED

#include <iostream>

typedef int infoGraph;
typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode{
    infoGraph info;
    adrEdge firstEdge;
    adrNode next;
};

struct ElmEdge{
    adrNode node1;
    adrNode node2;
    adrEdge next1;
    adrEdge next2;
};

struct Graph{
    adrNode first;
    int type;
};

void createGraph(Graph &G, int type);
adrNode newNode(infoGraph x);
void insertNode(Graph &G, infoGraph x);
adrNode findNode(Graph &G, infoGraph x);
void addEdge(Graph &G, infoGraph x, infoGraph y);
void displayGraph(Graph G);

#endif