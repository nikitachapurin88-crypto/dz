#include "dyn_arr.h"
#include <iostream>

int main() {
  DynamicArray arr;
  arr.push_back(3);
  arr.push_back(4);
  arr.push_back(5);
  arr.push_front(6);
  arr.insert(3, 2);
  arr.printData();
  arr.remove(4);
  arr.printData();
  arr.erase_after(1);
  arr.printData();

  arr.increase_capacity(20);
  arr.decrease_capacity(10);
  std::cout << arr.min() << std::endl;
  std::cout << arr.max() << std::endl;
  std::cout << arr.add(0, 1) << std::endl;
  // arr.clear();
  arr.printData();
  std::cout << arr[1] << std::endl;
  // std::cout << arr.operator[](2) << std::endl;
  // std::cout << arr() << std::endl;
  std::cout << arr.operator()() << std::endl;

  std::cout << arr.front() << std::endl;
  std::cout << arr.back() << std::endl; 

  return 0;
}
