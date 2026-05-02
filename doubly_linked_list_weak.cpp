#include "doubly_linked_list_weak.hpp"

void DoublyLinkedList::push_back(int value) {
    auto node = std::make_shared<Node>(value);
    if (tail_ == nullptr) {
        head_ = node;
        tail_ = node;
    } else {
        node->prev = tail_;
        tail_->next = node;
        tail_ = node;
    }
}

void DoublyLinkedList::print_forward(std::ostream& os) const {
    std::shared_ptr<Node> current = head_;
    while (current != nullptr) {
        os << current->value;
        if (current->next != nullptr) {
            os << " -> ";
        }
        current = current->next;
    }
    os << "\n";
}

void DoublyLinkedList::print_backward(std::ostream& os) const {
    std::shared_ptr<Node> current = tail_;
    while (current != nullptr) {
        os << current->value;
        auto previous = current->prev.lock();
        if (previous != nullptr) {
            os << " -> ";
        }
        current = previous;
    }
    os << "\n";
}
