#pragma once

#include <utility>
#include <vector>

namespace palindrome_products {

struct Result {
    int value;
    std::vector<std::pair<int,int>> factors;
};

Result smallest(int lo, int hi);
Result largest(int lo, int hi);

}  // namespace palindrome_products
