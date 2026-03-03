#include <iostream>

#include "LinkedList.h"

using namespace std;

int main() {
    LinkedList linked_list;
    linked_list.Add(30);
    linked_list.Add(40);
    linked_list.Add(50);
    linked_list.Add(60);

    linked_list.display();
    cout << "--------------------" << endl;
    linked_list.Delete(40);
    linked_list.display();

    cout << "--------------------" << endl;
    linked_list.Delete(60);
    linked_list.display();

    cout << "--------------------" << endl;
    linked_list.Delete(30);
    linked_list.display();
}
