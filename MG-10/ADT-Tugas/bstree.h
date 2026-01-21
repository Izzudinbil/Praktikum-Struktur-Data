#ifndef BSTREE_H
#define BSTREE_H
#include <iostream>
using namespace std;

typedef int infotype;
struct Node;
typedef Node *address;

struct Node{
    infotype info;
    address left;
    address right;
};

// nomor 1
address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

// nomor 2
int hitungJumlahNode(address root);
int hitungTotalInfo(address root);
int hitungKedalaman(address root);

// nomor 3
void printPreorder(address root);
void printPostorder(address root);
#endif

