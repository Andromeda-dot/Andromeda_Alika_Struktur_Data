#include <iostream>
#include "bstree2.h"

using namespace std;

int main() {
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
    cout << endl;

    cout << "Jumlah Node: " << hitungJumlahNode(root) << endl;

    cout << "Total Info: " << hitungTotalInfo(root, 0) << endl;

    cout << "Kedalaman BST: " << hitungKedalaman(root, 0) << endl;
    
    return 0;
}