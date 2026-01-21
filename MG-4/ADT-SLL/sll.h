#ifndef SLL_H
#define SLL_H

struct Node {
    int data;
    Node* next;
};

struct SLL {
    Node* head;
};

// kontruktor
void CreateList(SLL &L);

// Predikat
bool IsEmpty(SLL L);

// primitif
void InsertFirst(SLL &L, int x);
void InsertLast(SLL &L, int x);
void InsertAfter(Node* prevNode, int x);

void DeleteFirst(SLL &L);
void DeleteLast(SLL &L);
void DeleteAfter(Node* preNode);

void ViewList(SLL L);

#endif