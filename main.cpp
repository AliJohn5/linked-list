#include "linked_list.hpp"
#include <iostream>

int main()
{
    LinkedList<int> l1 = std::vector({0, 1, 2});
    LinkedList<int> l2 = l1;

    for (auto &x : l1.toVector())
        std::cout << x << " ";
    std::cout << std::endl;
    for (auto &x : l2.toVector())
        std::cout << x << " ";
    std::cout << std::endl;

    l1.clear();

    for (auto &x : l1.toVector())
        std::cout << x << " ";
    std::cout << std::endl;
    for (auto &x : l2.toVector())
        std::cout << x << " ";
    std::cout << std::endl;

    for (const auto& x : l2)
        std::cout << x << " ";
    std::cout << std::endl;
    return 0;
}