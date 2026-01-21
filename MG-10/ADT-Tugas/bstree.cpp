#include "bstree.h"

// nomor 1
address alokasi(infotype x){
    address p = new Node;
    p->info = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

void insertNode(address &root, infotype x){
    if (root == NULL){
        root = alokasi(x);
    }else{
        if (x < root->info){
            insertNode(root->left, x);
        }else if (x > root->info){
            insertNode(root->right, x);
        }
    }
}

address findNode(infotype x, address root){
    if (root == NULL || root->info == x) {
        return root;
    }
    if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root){
    if (root !=  NULL){
        printInorder(root->left);
        cout << root->info << " ";
        printInorder(root->right);
    }
}

// nomor 2
int hitungJumlahNode(address root){
    if (root == NULL) return 0;
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root){
    if (root == NULL) return 0;
    return root->info + hitungTotalInfo(root->left) + hitungTotalInfo(root->right);
}

int hitungKedalaman(address root){
    if (root == NULL) return 0;
    int kiri = hitungKedalaman(root->left);
    int kanan = hitungKedalaman(root->right);
    
    if (kiri > kanan) 
        return 1 + kiri;
    else 
        return 1 + kanan;
}

// nomor 3
void printPreorder(address root){
    if (root != NULL) {
        cout << root->info << " ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root){
    if (root != NULL) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " ";
    }
}