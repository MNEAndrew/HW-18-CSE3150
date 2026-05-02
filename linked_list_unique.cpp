#include "linked_list_unique.hpp"

LinkedList::LinkedList() : head_(nullptr), tail_(nullptr) {}

void LinkedList::push_back(int value) {
    auto node = std::make_unique<Node>(value);
    Node* raw = node.get();
    if (tail_ == nullptr) {
        head_ = std::move(node);
        tail_ = raw;
    } else {
        tail_->next = std::move(node);
        tail_ = raw;
    }
}

void LinkedList::print(std::ostream& os) const {
    Node* current = head_.get();
    while (current != nullptr) {
        os << current->value;
        if (current->next != nullptr) {
            os << " -> ";
        }
        current = current->next.get();
    }
    os << "\n";
}
