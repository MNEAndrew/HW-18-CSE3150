#include <iostream>
#include "linked_list_unique.hpp"

int main() {
    LinkedList list;
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);
    list.print(std::cout);
    return 0;
}
