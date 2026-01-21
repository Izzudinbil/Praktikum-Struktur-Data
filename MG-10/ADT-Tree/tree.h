#ifndef TREE_H
#define TREE_H

#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};

// Prototipe fungsi-fungsi ADT
Node* createNode(int data);
Node* insertNode(Node* root, int data);
Node* searchNode(Node* root ,int data);
Node* deleteNode(Node* root, int data);
Node* findMin(Node* root);

// Traversal
void preOrder(Node* root);
void inOrder(Node* root);
void postOrder(Node* root);

#endif