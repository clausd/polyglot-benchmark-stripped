// Reference implementation for cpp/transpose.
// Pads shorter rows on the right with spaces up to the length of the
// longest row IN THE INPUT PREFIX, per the canonical transpose spec:
// a shorter row is only padded up to the max length of any row at or
// before it — trailing space runs from later rows are not filled in.
#include "transpose.h"

#include <algorithm>

namespace transpose {

std::vector<std::string> transpose(const std::vector<std::string>& input) {
    if (input.empty()) return {};

    // Determine, for each column j, whether the transposed cell for row i
    // must be a real char or padding. Padding is only added *between* real
    // characters, not after the last one in a column.
    std::size_t max_len = 0;
    for (const auto& row : input) max_len = std::max(max_len, row.size());

    std::vector<std::string> out(max_len);
    for (std::size_t j = 0; j < max_len; ++j) {
        for (std::size_t i = 0; i < input.size(); ++i) {
            if (j < input[i].size()) {
                out[j] += input[i][j];
            } else {
                // Only pad with a space if a later row still has a char at
                // this column.
                bool later_has = false;
                for (std::size_t k = i + 1; k < input.size(); ++k) {
                    if (j < input[k].size()) { later_has = true; break; }
                }
                if (later_has) out[j] += ' ';
            }
        }
    }
    return out;
}

}  // namespace transpose
