#include <iostream>
#include "LinkedList.h"
#include "BST.h"

using namespace std;

int main() {

    cout << "===== LINKED LIST =====\n";

    LinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    cout << "List: ";
    list.display();

    cout << "Search 20: "
         << (list.search(20) ? "Found" : "Not Found")
         << endl;

    list.deleteNode(20);

    cout << "After deleting 20: ";
    list.display();


    cout << "\n===== BINARY SEARCH TREE =====\n";

    BST tree;

    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);

    cout << "BST (Inorder): ";
    tree.display();

    cout << "Search 60: "
         << (tree.search(60) ? "Found" : "Not Found")
         << endl;

    tree.deleteNode(70);

    cout << "After deleting 70: ";
    tree.display();

    return 0;
}