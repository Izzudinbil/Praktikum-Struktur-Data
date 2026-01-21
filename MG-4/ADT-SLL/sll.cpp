#include "sll.h"
#include <iostream>
using namespace std;

void CreateList(SLL &L){
    L.head = nullptr;
}

bool IsEmpty(SLL L){
    return L.head == nullptr;
}

void InsertFirst(SLL &L, int x){
    Node* newNode = new Node;
    newNode->data = x;
    newNode->next = L.head;
    L.head = newNode;
}

void InsertLast(SLL &L, int x){
    Node* newNode = new Node;
    newNode->data = x;
    newNode->next = nullptr;

    if (IsEmpty(L)) {
        L.head = newNode;
    } else {
        Node* p = L.head;
        while (p->next != nullptr) {
            p = p->next;
        }
        p->next = newNode;
    }
}

void InsertAfter(Node* prevNode, int x){
    if (prevNode != nullptr){
        Node* newNode = new Node;
        newNode->data = x;
        newNode->next = prevNode->next;
        prevNode->next = newNode;
    }
}

void DeleteFirst(SLL &L){
    if(!IsEmpty(L)){
        Node* temp = L.head;
        L.head = L.head->next;
        delete temp;
    }
}

void DeleteLast(SLL &L){
    if (!IsEmpty(L)){
        if (L.head->next == nullptr){
            delete L.head;
            L.head = nullptr;
        } else{
            Node* p = L.head;
            while (p->next->next != nullptr){
                p = p ->next;
            }
            delete p->next;
            p->next = nullptr;
        }
    }
}

void DeleteAfter(Node* prevNode){
    if (prevNode != nullptr && prevNode->next != nullptr){
        Node* temp = prevNode->next;
        prevNode->next = temp->next;
        delete temp;
    }
}

void ViewList(SLL L){
    if (IsEmpty(L)){
        cout<<"list kosong"<< endl;
        return;
    }

    Node* p = L.head;
    cout <<"isi list: ";
    while (p != nullptr){
        cout << p->data;
        if(p->next != nullptr) cout << "->";
        p = p->next;
    }
    cout << "-> NULL" << endl;
}