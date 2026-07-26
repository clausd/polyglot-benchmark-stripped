#include "variable_length_quantity.h"

#include <stdexcept>

namespace variable_length_quantity {

std::vector<std::uint8_t> encode(const std::vector<std::uint32_t>& /*values*/) {
    throw std::runtime_error("encode is not yet implemented");
}

std::vector<std::uint32_t> decode(const std::vector<std::uint8_t>& /*bytes*/) {
    throw std::runtime_error("decode is not yet implemented");
}

}  // namespace variable_length_quantity
