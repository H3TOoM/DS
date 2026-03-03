#ifndef UNTITLED_NODE_H
#define UNTITLED_NODE_H


class Node {
public:
    int data;
    Node *next;
    Node *prev;

    Node(int d) : data(d), next(nullptr), prev(nullptr) {
    }
};


#endif
