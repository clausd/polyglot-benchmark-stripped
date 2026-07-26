#include "variable_length_quantity.h"

#include <iterator>
#include <stdexcept>

namespace variable_length_quantity {

std::vector<std::uint8_t> encode(const std::vector<std::uint32_t>& values) {
    std::vector<std::uint8_t> out;
    for (auto v : values) {
        // Collect 7-bit groups, least-significant first
        std::vector<std::uint8_t> groups;
        do {
            groups.push_back(static_cast<std::uint8_t>(v & 0x7F));
            v >>= 7;
        } while (v != 0);
        // Emit most-significant first; every byte except the last gets the
        // continuation bit set.
        for (auto it = groups.rbegin(); it != groups.rend(); ++it) {
            std::uint8_t byte = *it;
            if (std::next(it) != groups.rend()) byte |= 0x80;
            out.push_back(byte);
        }
    }
    return out;
}

std::vector<std::uint32_t> decode(const std::vector<std::uint8_t>& bytes) {
    std::vector<std::uint32_t> out;
    std::uint32_t acc = 0;
    bool in_sequence = false;
    for (std::size_t i = 0; i < bytes.size(); ++i) {
        std::uint8_t b = bytes[i];
        acc = (acc << 7) | (b & 0x7F);
        in_sequence = (b & 0x80) != 0;
        if (!in_sequence) {
            out.push_back(acc);
            acc = 0;
        }
    }
    if (in_sequence) throw std::invalid_argument("incomplete sequence");
    return out;
}

}  // namespace variable_length_quantity
