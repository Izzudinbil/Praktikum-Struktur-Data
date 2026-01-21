#include "graf.h"
#include <queue> 

void createGraph(Graph &G) {
    G.first = NULL;
}

adrNode newNode(infoGraph x) {
    adrNode P = new ElmNode;
    P->info = x;
    P->visited = 0;
    P->firstEdge = NULL;
    P->next = NULL;
    return P;
}

void insertNode(Graph &G, infoGraph x) {
    adrNode P = newNode(x);
    
    if (G.first == NULL) {
        G.first = P;
    } else {
        adrNode temp = G.first;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = P;
    }
}

void connectNode(adrNode N1, adrNode N2) {
    if (N1 != NULL && N2 != NULL) {
        adrEdge E1 = new ElmEdge;
        E1->node = N2;
        E1->next = N1->firstEdge;
        N1->firstEdge = E1;

        adrEdge E2 = new ElmEdge;
        E2->node = N1;
        E2->next = N2->firstEdge;
        N2->firstEdge = E2;
    }
}

void printInfoGraph(Graph G) {
    adrNode P = G.first;
    while (P != NULL) {
        cout << "Node " << P->info << " terhubung dengan: ";
        adrEdge E = P->firstEdge;
        while (E != NULL) {
            cout << E->node->info << " ";
            E = E->next;
        }
        cout << endl;
        P = P->next;
    }
}

adrNode findNode(Graph G, infoGraph x) {
    adrNode P = G.first;
    while (P != NULL) {
        if (P->info == x) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

void resetVisited(Graph &G) {
    adrNode P = G.first;
    while (P != NULL) {
        P->visited = 0;
        P = P->next;
    }
}

void dfsRecursive(adrNode N) {
    if (N == NULL) return;
    N->visited = 1;
    cout << N->info << " ";
    adrEdge E = N->firstEdge;

    while (E != NULL) {
        if (E->node->visited == 0) {
            dfsRecursive(E->node);
        }
        E = E->next;
    }
}

void printDFS(Graph G, adrNode N) {
    resetVisited(G);
    if (N != NULL) {
        dfsRecursive(N);
    }
}

void printBFS(Graph G, adrNode N) {
    resetVisited(G);
    
    if (N == NULL) return;

    queue<adrNode> Q;
    Q.push(N);
    N->visited = 1;

    while (!Q.empty()) {
        adrNode current = Q.front();
        Q.pop();

        cout << current->info << " ";

        adrEdge E = current->firstEdge;
        while (E != NULL) {
            if (E->node->visited == 0) {
                E->node->visited = 1;
                Q.push(E->node);
            }
            E = E->next;
        }
    }
}