#ifndef LINKED_LIST_TPP
#define LINKED_LIST_TPP

#include "LinkedList.h"
#include <iostream>

template <typename T>
Node<T>::Node(T* data) : data(data), next(nullptr) {}

template <typename T>
LinkedList<T>::LinkedList() : head(nullptr) {}

template <typename T>
LinkedList<T>::~LinkedList() {
    Node<T>* current = head;
    while (current) {
        Node<T>* temp = current;
        current = current->next;
        delete temp->data;
        delete temp;
    }
}

template <typename T>
void LinkedList<T>::addNode(T* data) {
    Node<T>* newNode = new Node<T>(data);
    if (!head) {
        head = newNode;
    } else {
        Node<T>* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

template <typename T>
Node<T>* LinkedList<T>::search(int id) {
    Node<T>* temp = head;
    while (temp) {
        if (temp->data->getId() == id) {
            return temp;
        }
        temp = temp->next;
    }
    return nullptr;
}

template <typename T>
void LinkedList<T>::displayByEvent(const std::string& event) const {
    Node<T>* temp = head;
    while (temp) {
        if (temp->data->getEvent() == event) {
            temp->data->display();
        }
        temp = temp->next;
    }
}

template <typename T>
void LinkedList<T>::sort() {
    if (!head) return;

    bool swapped;
    do {
        swapped = false;
        Node<T>* current = head;
        while (current->next) {
            if (current->data->getPrice() > current->next->data->getPrice()) {
                std::swap(current->data, current->next->data);
                swapped = true;
            }
            current = current->next;
        }
    } while (swapped);
}

#endif // LINKED_LIST_TPP