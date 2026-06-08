#include <iostream>
#include "BST.h"

using namespace std;

BST::BST() {
    root = nullptr;
}

BST::Node* BST::insert(Node* node, int value) {
    if (node == nullptr)
        return new Node(value);

    if (value < node->data)
        node->left = insert(node->left, value);
    else
        node->right = insert(node->right, value);

    return node;
}

void BST::insert(int value) {
    root = insert(root, value);
}

BST::Node* BST::minValue(Node* node) {
    while (node->left != nullptr)
        node = node->left;
    return node;
}

BST::Node* BST::deleteNode(Node* node, int value) {
    if (node == nullptr)
        return node;

    if (value < node->data)
        node->left = deleteNode(node->left, value);
    else if (value > node->data)
        node->right = deleteNode(node->right, value);
    else {
        if (node->left == nullptr) {
            Node* temp = node->right;
            delete node;
            return temp;
        }
        else if (node->right == nullptr) {
            Node* temp = node->left;
            delete node;
            return temp;
        }

        Node* temp = minValue(node->right);
        node->data = temp->data;
        node->right = deleteNode(node->right, temp->data);
    }

    return node;
}

void BST::deleteNode(int value) {
    root = deleteNode(root, value);
}

bool BST::search(Node* node, int value) {
    if (node == nullptr)
        return false;

    if (node->data == value)
        return true;

    if (value < node->data)
        return search(node->left, value);

    return search(node->right, value);
}

bool BST::search(int value) {
    return search(root, value);
}

void BST::inorder(Node* node) {
    if (node == nullptr)
        return;

    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

void BST::display() {
    inorder(root);
    cout << endl;
}

