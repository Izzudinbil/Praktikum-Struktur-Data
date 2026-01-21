#include "graph.h"
#include "graph.cpp"

int main(){
    Graph G;
    int pilihan, tipe, val, u, v;

    cout<< "=== Setting Graph Awal ===" << endl;
    cout << "1.Undirected (Dua Arah)\n  2. Directed (Satu Arah)\n Pilih Tipe: ";
    cin >> tipe;
    createGraph(G, (tipe == 2 ? 1 : 0));

    do{
        cout << "\n--- MENU GRAPH ---" << endl;
        cout << "1. Tambah Node" << endl;
        cout << "2. Tambah Edge (Hubungan)" <<  endl;
        cout << "3. Tampilkan Graph" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilih Menu: ";
        cin >> pilihan;

        switch (pilihan){
        case 1:
            cout << "Masukkan info node (angka): ";
            cin >> val;
            insertNode(G, val);
            break;
        case 2:
            cout << "Masukkan simpul asal: "; cin >> u;
            cout << "Masukkan simpul tujuan: " ; cin >> v;
            addEdge(G, u, v);
            break;
        case 3:
            displayGraph(G);
            break;
        case 0:
            cout << "Keluar program..." << endl; 
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }while(pilihan != 0);
    return 0;
}