#include <iostream>
#include "bstree3.h"

using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = NULL;

    insertNode(root,6);
    insertNode(root,4);
    insertNode(root,7);
    insertNode(root,2);
    insertNode(root,5);
    insertNode(root,1);
    insertNode(root,3);
    
    cout << "Preorder: ";
    printPreorder(root);
    cout << endl;
    cout << "Postorder: ";
    printPostorder(root);
    cout << endl;

    cout << "Jumlah Node: " << hitungJumlahNode(root) << endl;

    cout << "Total Info: " << hitungTotalInfo(root, 0) << endl;

    cout << "Kedalaman BST: " << hitungKedalaman(root, 0) << endl;
    
    return 0;
}