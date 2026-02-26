#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <algorithm>
#include <string>
#include <vector>


struct Item {
  std::string name;
  std::string category;
  int quantity;
};

std::vector<std::string> GroupByCategory(const std::vector<Item>& items,
                                         const std::string& category);

int TotalQuantityByCategory(const std::vector<Item>& items,
                            const std::string& category);

#endif  // SOLUTION_HPP
