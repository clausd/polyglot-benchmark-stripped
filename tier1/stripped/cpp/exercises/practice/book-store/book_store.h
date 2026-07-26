#pragma once

#include <vector>

namespace book_store {

// Compute the lowest total price (in cents) for buying the books in `basket`,
// applying the discount schedule for groups of unique books:
//   2 different -> 5%, 3 -> 10%, 4 -> 20%, 5 -> 25%.
// Each book is priced at 800 cents.
int total(const std::vector<int>& basket);

}  // namespace book_store
