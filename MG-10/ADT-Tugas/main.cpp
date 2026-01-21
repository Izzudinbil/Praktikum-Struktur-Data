#include <iostream> 
#include "bstree.h" 
#include "bstree.cpp"
using namespace std; 

int main() { 
    // nomor 1
    cout << "Hello World" << endl; 
    address root = NULL; 
    insertNode(root,1); 
    insertNode(root,2); 
    insertNode(root,6); 
    insertNode(root,4); 
    insertNode(root,5); 
    insertNode(root,3); 
    insertNode(root,6); 
    insertNode(root,7); 
    printInorder(root); 
    // nomor 2
    cout<<"\n"; 
    cout<<"kedalaman : "<< hitungKedalaman(root)<<endl; 
    cout<<"jumlah Node : "<< hitungJumlahNode(root)<<endl; 
    cout<<"total : "<< hitungTotalInfo(root)<<endl; 
    // nomor 3
    printPreorder(root);
    cout << "\n";
    printPostorder(root);
    return 0; 
} 