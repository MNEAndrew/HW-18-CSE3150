#include "linked_list_raw.hpp"

LinkedList::LinkedList() : head_(nullptr), tail_(nullptr) {}

LinkedList::~LinkedList() {
    Node* current = head_;
    while (current != nullptr) {
        Node* next = current->next;
        delete current;
        current = next;
    }
}

void LinkedList::push_back(int value) {
    Node* node = new Node(value);
    if (tail_ == nullptr) {
        head_ = node;
        tail_ = node;
    } else {
        tail_->next = node;
        tail_ = node;
    }
}

void LinkedList::print(std::ostream& os) const {
    Node* current = head_;
    while (current != nullptr) {
        os << current->value;
        if (current->next != nullptr) {
            os << " -> ";
        }
        current = current->next;
    }
    os << "\n";
}
