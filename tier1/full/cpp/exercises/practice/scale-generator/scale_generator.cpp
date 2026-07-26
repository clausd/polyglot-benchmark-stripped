#include "scale_generator.h"

#include <stdexcept>

namespace scale_generator {

Scale::Scale(const std::string& tonic) : tonic_(tonic) {}

std::vector<std::string> Scale::chromatic() const {
    throw std::runtime_error("scale_generator::Scale::chromatic not implemented");
}

std::vector<std::string> Scale::interval(const std::string& /*pattern*/) const {
    throw std::runtime_error("scale_generator::Scale::interval not implemented");
}

}  // namespace scale_generator
