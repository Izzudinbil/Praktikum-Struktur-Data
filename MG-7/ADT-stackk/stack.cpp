#include "stack.h"
#include <iostream>
using namespace std;

void CreateStack(Stack &S){
    S.top = -1;
}

bool isEmpty(Stack S) {
    return S.top == -1;
}

bool isFull(Stack S) {
    return S.top == MAX_STACK - 1;
}

void push(Stack &S, infotype x){
    if (!isFull(S)){
        S.top++;
        S.info[S.top] = x;
    }else{
        cout << "Stack Penuh!" << endl;
    }
}

infotype pop(Stack &S){
    if (!isEmpty(S)){
        infotype x = S.info[S.top];
        S.top--;
        return x;
    }else{
        cout << "Stack kosong!" << endl;
        return -1;
    }
}

void printInfo(Stack S){
    cout << "[TOP] ";
    for (int i = S.top; i >= 0 ; i--){
        cout << S.info[i] << " ";
    }
    cout << endl;
}

void balikstack(Stack &S) {
    Stack temp1, temp2;
    CreateStack(temp1);
    CreateStack(temp2);
    while (!isEmpty(S)) {
        push(temp1, pop(S));
    }
    while (!isEmpty(temp1)) {
        push(temp2, pop(temp1));
    }
    while (!isEmpty(temp2)) {
        push(S, pop(temp2));
    }
}

void pushAscending(Stack &S, infotype x){
    Stack temp;
    CreateStack(temp);
    while (!isEmpty(S) && S.info[S.top] < x) {
        push(temp, pop(S));
    }
    push(S, x);
    while (!isEmpty(temp)) {
        push(S, pop(temp));
    }
}

void getInputStream(Stack &S){
    char ch;
    cout << "Masukkan stream angka: ";
    ch = cin.get();

    while (ch != '\n') {
        infotype x = ch - '0'; 
        push(S, x);
        ch = cin.get();
    }
}