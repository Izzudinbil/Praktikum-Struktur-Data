#include "graph.h"
using namespace std;

void createGraph(Graph &G, int type){
    G.first = nullptr;
    G.type = type;
}

adrNode newNode(infoGraph x){
    adrNode P = new ElmNode;
    P->info = x;
    P->firstEdge = nullptr;
    P->next = nullptr;
    return P;
}

void insertNode(Graph &G, infoGraph x){
    if(findNode(G, x) != nullptr) return;
    adrNode P = newNode(x);
    if(G.first == nullptr){
        G.first = P;
    }else{
        adrNode temp = G.first;
        while(temp->next != nullptr) temp = temp->next;
        temp->next = P;
    }
}

adrNode findNode(Graph &G, infoGraph x){
    adrNode temp = G.first;
    while(temp != nullptr){
        if(temp->info == x) return temp;
        temp = temp->next;
    }
    return nullptr;
}

void addEdge(Graph &G, infoGraph x, infoGraph y){
    adrNode u = findNode(G, x);
    adrNode v = findNode(G, y);
    if (u != nullptr && v != nullptr){
        adrEdge E = new ElmEdge;
        E->node1 = u;
        E->node2 = v;
        
        //selalu hubungkan ke list milik simpul asal (u)
        E->next1 = u->firstEdge;
        u->firstEdge = E;
        if(G.type == 0){
            E->next2 = v->firstEdge;
            v->firstEdge = E;
        }else{
            E->next2 = nullptr;
        }
    } 
}

void displayGraph(Graph G){
    adrNode P = G.first;
    if (P == nullptr){
        cout << "Graph kosong." << endl;
        return;
    }
    
    cout << "\n--- Struktur Graph (" << (G.type == 0 ? "undirected" : "Directed") << ") ---" << endl;
    while (P!= nullptr){
        cout << "Node" << P->info << (G.type == 0 ? " terhubung " : " menunjuk: ");
        adrEdge E = P->firstEdge;
        while (E != nullptr){
            if (G.type == 0){
            // Logika unpredicted (multi list)
                if (E->node1 == P){
                    cout << E->node2->info << " ";
                    E = E->next1;
                }else{
                    cout << E->node1->info << " ";
                    E = E->next2;
                }
            }else{
            // Logika Directed (List biasa)
            cout << E->node2->info << " ";
            E = E->next1;
            }
        }
    cout << endl;
    P = P->next;
    }
}
