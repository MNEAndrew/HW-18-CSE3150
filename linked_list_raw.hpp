#pragma once
#include <iostream>

class LinkedList {
private:
    struct Node {
        int value;
        Node* next;
        Node(int value) : value(value), next(nullptr) {}
    };

    Node* head_;
    Node* tail_;

public:
    LinkedList();
    ~LinkedList();

    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;

    void push_back(int value);
    void print(std::ostream& os) const;
};
