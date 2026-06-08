#ifndef BST_H
#define BST_H

class BST {
private:
    struct Node {
        int data;
        Node* left;
        Node* right;

        Node(int val) {
            data = val;
            left = right = nullptr;
        }
    };

    Node* root;

    Node* insert(Node* node, int value);
    Node* deleteNode(Node* node, int value);
    Node* minValue(Node* node);
    bool search(Node* node, int value);
    void inorder(Node* node);

public:
    BST();

    void insert(int value);
    void deleteNode(int value);
    bool search(int value);
    void display();
};

#endif