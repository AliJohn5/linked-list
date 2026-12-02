#include "linked_list.hpp"
#include <iostream>

int main() {
  LinkedList<int> l1;

  l1.pushBack(2);

  for (const auto &val : l1) {
    std::cout << val << " ";
  }
  std::cout << std::endl;
  return 0;
}