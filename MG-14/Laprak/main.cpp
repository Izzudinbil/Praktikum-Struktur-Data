#include "graf.h"
#include "graf.cpp"
#include <iostream>
using namespace std;

int main() {
    Graph G;
    createGraph(G);
    insertNode(G, 'A');
    insertNode(G, 'B');
    insertNode(G, 'C');
    insertNode(G, 'D');
    insertNode(G, 'E');

    adrNode A = findNode(G, 'A');
    adrNode B = findNode(G, 'B');
    adrNode C = findNode(G, 'C');
    adrNode D = findNode(G, 'D');
    adrNode E = findNode(G, 'E');

    connectNode(A, B);
    connectNode(A, C);
    connectNode(B, D);
    connectNode(C, D);
    connectNode(D, E);

    cout << "=== Informasi Graph (Adjacency List) ===" << endl;
    printInfoGraph(G);
    cout << endl;

    cout << "=== Penelusuran DFS (Mulai dari A) ===" << endl;
    printDFS(G, A); 
    cout << endl << endl;

    cout << "=== Penelusuran BFS (Mulai dari A) ===" << endl;
    printBFS(G, A);
    cout << endl;

    return 0;
}