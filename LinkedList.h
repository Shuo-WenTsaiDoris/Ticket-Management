#ifndef LINKED_LIST_H
#define LINKED_LIST_H

#include <string>
#include "Ticket.h"

template <typename T>
struct Node {
    T* data;
    Node* next;

    Node(T* data);
};

template <typename T>
class LinkedList {
private:
    Node<T>* head;

public:
    LinkedList();
    ~LinkedList();

    void addNode(T* data);
    Node<T>* search(int id);
    void displayByEvent(const std::string& event) const;
    void sort();
};

// Include template implementation in header due to template nature
#include "LinkedList.tpp"

#endif // LINKED_LIST_H