#include "book_store.h"

#include <stdexcept>

namespace book_store {

int total(const std::vector<int>& /*basket*/) {
    throw std::runtime_error("total is not yet implemented");
}

}  // namespace book_store
