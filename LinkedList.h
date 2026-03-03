
#ifndef UNTITLED_LINKEDLIST_H
#define UNTITLED_LINKEDLIST_H

#include <iostream>
#include <wchar.h>
#include "Node.h"

using namespace std;

class LinkedList {
public:
    LinkedList() {
        head = tail = nullptr;
    }

    void Add(int d) {
        Node *node = new Node(d);
        if (head == NULL) {
            head = tail = node;
        } else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
    }

    void display() {
        Node *current = head;
        while (current != NULL) {
            cout << current->data << "\t";
            current = current->next;
        }
    }

private:
    Node *head;
    Node *tail;
};


#endif
