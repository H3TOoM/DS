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
        cout << endl;
    }

    void Delete(int d) {
        Node *node = search(d);
        if (node == nullptr)
            return;

        if (node == head) {
            // Only One Node :-
            if (node == tail) {
                head = tail = nullptr;
            } else {
                head = head->next;
                head->prev = nullptr;
            }
        } else if (node == tail) { // When We Delete The Last Node Or Tail
            tail = tail->prev;
            tail->next = nullptr;
        } else {
            node->prev->next = node->next;
            node->next->prev = node->prev;
        }
        // In The End, We Will Delete Node From Memory :)
        delete node;
    }

private:
    Node *head;
    Node *tail;

    Node *search(int d) {
        Node *current = head;
        while (current != nullptr) {
            if (current->data == d) {
                return current;
            }
            current = current->next;
        }
        return nullptr;
    }
};


#endif
