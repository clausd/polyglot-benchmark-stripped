#pragma once

#include <string>

namespace connect {

class Board {
 public:
    explicit Board(const std::string& board);
    std::string winner() const;

 private:
    std::string board_;
};

}  // namespace connect
