#include "doubly_linked_list_shared.hpp"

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
