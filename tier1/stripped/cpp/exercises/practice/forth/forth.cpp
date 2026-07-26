#include "forth.h"

#include <stdexcept>

namespace forth {

void Forth::eval(const std::string& /*program*/) {
    throw std::runtime_error("forth::Forth::eval not implemented");
}

const std::vector<int>& Forth::stack() const {
    return stack_;
}

}  // namespace forth
