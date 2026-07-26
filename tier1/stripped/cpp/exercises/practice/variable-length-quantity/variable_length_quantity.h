#pragma once

#include <cstdint>
#include <vector>

namespace variable_length_quantity {

std::vector<std::uint8_t>  encode(const std::vector<std::uint32_t>& values);
std::vector<std::uint32_t> decode(const std::vector<std::uint8_t>& bytes);

}  // namespace variable_length_quantity
