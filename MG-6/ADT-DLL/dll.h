#ifndef DLL_H
#define DLL_H

//struktur Node
struct Node{
    int data;
    Node* prev;
    Node* next;
};

//struktur List
struct DoublyLinkedList{
    Node* head;
};

// Deklarasi fungsi dasar
void createList(DoublyLinkedList &L);
Node* createNode(int value);

//Insert
void insertFirst(DoublyLinkedList &L, int value);
void insertLast(DoublyLinkedList &L, int value);
void insertAfter(DoublyLinkedList &L, int key, int value);
void insertBefore(DoublyLinkedList &L, int key, int value);

// Delete
void deleteNode(DoublyLinkedList &L, int value);
void deleteFirst(DoublyLinkedList &L);
void deleteLast(DoublyLinkedList &L, int key);
void deleteAfter(DoublyLinkedList &L, int key);
void deleteBefore(DoublyLinkedList &L, int key);

// update & search
void updateNode(DoublyLinkedList &L, int oldValue, int newValue);
void searchNode(DoublyLinkedList L, int value);

// display
void displayForward(DoublyLinkedList L);
void displayBackward(DoublyLinkedList L);

#endif