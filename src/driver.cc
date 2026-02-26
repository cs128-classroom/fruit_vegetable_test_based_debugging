#include <iostream>
#include <string>
#include <vector>

#include "solution.hpp"

int main() {
  std::vector<Item> items = {{"Apple", "Fruit", 10},
                             {"Carrot", "Vegetable", 5},
                             {"Banana", "Fruit", 0},
                             {"Pear", "Fruit", 7}};

  std::vector<std::string> output;
  output = GroupByCategory(items, "Fruit");  // expect {"Apple", "Pear"}
  std::cout << "GroupByCategory(items, \"Fruit\")" << std::endl;
  for (const auto& c : output) {
    std::cout << c;
  }
  std::cout << std::endl;
  std::cout << "GroupByCategory(items, \"fruit\")" << std::endl;
  output = GroupByCategory(items, "fruit");  // expect {}
  for (const auto& c : output) {
    std::cout << c;
  }
  std::cout << std::endl;
  std::cout << "GroupByCategory(items, \"Dairy\")" << std::endl;
  output = GroupByCategory(items, "Dairy");  // expect {}
  for (const auto& c : output) {
    std::cout << c;
  }
  std::cout << std::endl;

  std::vector<Item> items2 = {{"Apple", "Fruit", 10},
                              {"Banana", "Fruit", 0},
                              {"Pear", "Fruit", 7},
                              {"Carrot", "Vegetable", 5}

  };

  int output2;
  std::cout << "TotalQuantityByCategory(items2, \"Fruit\")" << std::endl;
  output2 = TotalQuantityByCategory(items2, "Fruit");  // expect 17

  std::cout << "output2: " << output2 << std::endl;

  std::cout << "TotalQuantityByCategory(items2, \"Vegetable\")" << std::endl;

  output2 = TotalQuantityByCategory(items2, "Vegetable");  // expect 5

  std::cout << "output2: " << output2 << std::endl;

  return 0;
}
