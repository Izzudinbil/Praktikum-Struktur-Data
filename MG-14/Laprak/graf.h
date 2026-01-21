#ifndef GRAF_H
#define GRAF_H

#include <iostream>
using namespace std;

typedef char infoGraph;
typedef struct ElmNode *adrNode;
typedef struct ElmEdge *adrEdge;

struct ElmNode {
    infoGraph info;
    int visited;      
    adrEdge firstEdge; 
    adrNode next;       
};

struct ElmEdge {
    adrNode node;    
    adrEdge next;       
};

struct Graph {
    adrNode first;
};

void createGraph(Graph &G);
adrNode newNode(infoGraph x);
void insertNode(Graph &G, infoGraph x);
void connectNode(adrNode N1, adrNode N2);
void printInfoGraph(Graph G);
adrNode findNode(Graph G, infoGraph x); 

void resetVisited(Graph &G); 
void printDFS(Graph G, adrNode N);
void printBFS(Graph G, adrNode N);

#endif