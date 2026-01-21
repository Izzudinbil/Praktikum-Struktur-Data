// main.cpp
#include <iostream>
#include "tree.h"
#include "tree.cpp"
using namespace std;

int main(){
    Node* root = nullptr;
    int pilihan, value;

    do{
        cout << "\n==== MENU BINARY SEARCH TREE (ADT NO CLASS) ====\n";
        cout << "1. Insert Data\n";
        cout << "2. Search Data\n";
        cout << "3. Delete Data\n";
        cout << "4. Traversal Preorder\n";
        cout << "5. Traversal Inorder\n";
        cout << "6. Traversal Postorder\n";
        cout << "7. Keluar\n";
        cout << "Pilih Menu: ";
        cin >> pilihan;
        switch (pilihan){
        case 1:
            cout << "Masukkan nilai: ";
            cin >> value;
            root = insertNode(root, value);
            cout << "Data berhasil ditambahkan!\n";
            break;
        case 2:
            cout << "Masukkan nilai yang dicari: ";
            cin >> value;
            if (searchNode(root, value))
                cout << "Data ditemukan!\n";
            else
                cout << "Data tidak ditemukan!\n";
                break;
        case 3:
            cout << "Masukkan nilai yang akan dihapus: ";
            cin >> value;
            root = deleteNode(root, value);
            cout << "Data berhasil dihapus (jika ada).\n";
            break;
        case 4:
            cout << "Preorder: ";
            preOrder(root);
            cout << endl;
            break;
        case 5:
            cout << "Ineorder: ";
            inOrder(root);
            cout << endl;
            break;
        case 6:
            cout << "Postorder: ";
            postOrder(root);
            cout << endl;
            break;
        case 7:
            cout << "Keluar program....\n";
            break;
        default:
            cout << "Menu tidak valid!\n";
            break;
        }
    }while (pilihan != 7);

    return 0;
}