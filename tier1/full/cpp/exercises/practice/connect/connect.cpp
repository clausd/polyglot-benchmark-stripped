#include "connect.h"

#include <stdexcept>

namespace connect {

Board::Board(const std::string& board) : board_(board) {}

std::string Board::winner() const {
    throw std::runtime_error("connect::Board::winner not implemented");
}

}  // namespace connect
