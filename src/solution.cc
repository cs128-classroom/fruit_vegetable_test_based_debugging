#include "solution.hpp"

/*
Return a vector of name values
Include only items where:
    -item.category == category
    -item.quantity > 0
    -Preserve the original order from the input vector
    -Return an empty vector if no items match
*/
std::vector<std::string> GroupByCategory(const std::vector<Item>& items,
                                         const std::string& category) {
  (void)items;     // remove me!
  (void)category;  // remove me!
  return {};
}

/*
The function should:
    Return the sum of quantities of all items where:
        -item.category == category
        -item.quantity > 0
    Preserve the input vector (not modify it)
    Return 0 if:
        -No items match
        -The input vector is empty
        -The category string is empty
*/
int TotalQuantityByCategory(const std::vector<Item>& items,
                            const std::string& category) {
  (void)items;     // remove me!
  (void)category;  // remove me!
  return 0;
}
