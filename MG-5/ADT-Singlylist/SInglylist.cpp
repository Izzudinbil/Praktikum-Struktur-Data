#include "Singlylist.h"

void createList(List &L){
    L.first = nullptr;
}

address alokasi(infotype x){
    address P = new ElmList;
    P->info = x;
    P->next = nullptr;
    return P;
}

void dealokasi(address &P){
    delete P;
    P = nullptr;
}

void insertFirst(List &L, address P){
    if (L.first == nullptr){
        L.first = P;
    }else{
        P->next = L.first;
        L.first = P;
    }
}

void printInfo(List L){
    address P = L.first;
    cout << "Isi list: ";
    while (P != nullptr){
        cout << P->info;
        if (P->next != nullptr) cout << " -> ";
        P = P->next;
    }
    cout << endl;
}

address findElm(List L, infotype x){
    address P = L.first;
    while (P != nullptr){
        if (P->info == x){
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

int totalInfo(List L){
    int total = 0;
    address P = L.first;
    while (P != nullptr){
        total += P->info;
        P = P->next;
    }
    return total;
}
