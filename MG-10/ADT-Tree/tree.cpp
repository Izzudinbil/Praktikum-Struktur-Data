//tree.cpp
#include "tree.h"

// Membuat Node baru
Node* createNode(int data){
    Node* newNode = new Node();
    newNode->data = data;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Insert Node (Rekursif)
Node* insertNode(Node* root, int data){
    if (root == nullptr)
        return createNode(data);
    
    if (data < root->data)
        root->left = insertNode(root->left, data);
    else if (data > root->data)
        root->right = insertNode(root->right, data);

    return root;
}

// Seacrh Node (rekursif)
Node* searchNode(Node* root ,int data){
    if (root == nullptr || root->data == data)
        return root;
    
    if (data < root->data)
        return searchNode(root->left, data);
    else
        return searchNode(root->right, data);
}

// Find Min
Node* findMin(Node* root){
    while (root && root->left != nullptr)
        root = root->left;
    return root;
}

// Delete Node
Node* deleteNode(Node* root, int data){
    if (root == nullptr) return root;

    if (data < root->data){
        root->left = deleteNode(root->left, data);
    }
    else if (data > root->data){
        root->right = deleteNode(root->right, data);
    }
    else{
        // 1. Tidak ada Child
        // 2. Satu child
        if (root->left == nullptr){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == nullptr){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        
        // 3. Dua child -> ammbil nilai terkecil dari subtree kanan
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

// Traversal
void preOrder(Node* root){
    if (!root) return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node* root){
    if(!root) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void postOrder(Node* root){
    if(!root) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}