#include <iostream>
#include "LinkedList.h"

using namespace std;

LinkedList::LinkedList() {
    head = nullptr;
}

LinkedList::~LinkedList() {
    Node* temp;
    while(head) {
        temp = head;
        head = head->next;
        delete temp;
    }
}

// Time Complexity: O(n)
void LinkedList::insert(int value) {
    Node* newNode = new Node(value);

    if(head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while(temp->next)
        temp = temp->next;

    temp->next = newNode;
}

// Time Complexity: O(n)
void LinkedList::deleteNode(int value) {
    if(head == nullptr) return;

    if(head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* curr = head;
    while(curr->next && curr->next->data != value)
        curr = curr->next;

    if(curr->next) {
        Node* temp = curr->next;
        curr->next = temp->next;
        delete temp;
    }
}

// Time Complexity: O(n)
bool LinkedList::search(int value) {
    Node* temp = head;

    while(temp) {
        if(temp->data == value)
            return true;
        temp = temp->next;
    }

    return false;
}

// Time Complexity: O(n)
void LinkedList::display() {
    Node* temp = head;

    while(temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}