#include "book_store.h"

#include <algorithm>
#include <array>
#include <map>

namespace book_store {

namespace {
constexpr int PRICE = 800;  // cents per book
// Multiplier for group size (index 0-5).
// A group of 1 gets no discount; group of 5 gets 25% off, etc.
constexpr double DISCOUNT[6] = {0.0, 0.0, 0.05, 0.10, 0.20, 0.25};

int group_price(int size) {
    // Total for a group of `size` unique books in cents. Round HALF-EVEN
    // effectively — but since prices work out to whole cents at 800 base and
    // 5/10/20/25% discounts, integer math is exact.
    // 2 books: 2*800 * 0.95 = 1520; 3: 2400*0.9=2160; 4: 3200*0.8=2560;
    // 5: 4000*0.75=3000; 1: 800.
    return static_cast<int>(size * PRICE * (1.0 - DISCOUNT[size]) + 0.5);
}
}  // namespace

int total(const std::vector<int>& basket) {
    if (basket.empty()) return 0;
    // Count copies of each unique book.
    std::map<int, int> counts;
    for (int b : basket) counts[b]++;
    std::vector<int> vals;
    for (auto& kv : counts) vals.push_back(kv.second);
    std::sort(vals.begin(), vals.end(), std::greater<int>());

    // Greedy: while there are books left, take a group of size k where k is
    // the current number of distinct titles remaining. But greedy alone isn't
    // optimal: swapping 5+3 groups for 4+4 saves money because 4+4 < 5+3.
    // Approach: form groups greedily, then apply the 5+3 -> 4+4 swap.
    std::array<int, 6> group_counts{};  // group_counts[k] = # groups of size k
    while (!vals.empty()) {
        int k = static_cast<int>(vals.size());
        group_counts[k]++;
        for (int i = 0; i < k; ++i) vals[i]--;
        vals.erase(std::remove(vals.begin(), vals.end(), 0), vals.end());
        std::sort(vals.begin(), vals.end(), std::greater<int>());
    }
    // Swap 5+3 pairs for 4+4 pairs.
    int swaps = std::min(group_counts[5], group_counts[3]);
    group_counts[5] -= swaps;
    group_counts[3] -= swaps;
    group_counts[4] += 2 * swaps;

    int total_cents = 0;
    for (int k = 1; k <= 5; ++k) total_cents += group_counts[k] * group_price(k);
    return total_cents;
}

}  // namespace book_store
