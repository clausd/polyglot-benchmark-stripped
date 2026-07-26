#pragma once

#include <vector>

namespace bowling {

class Game {
 public:
    void roll(int pins);
    int  score() const;

 private:
    std::vector<int> rolls_;
    bool game_over_() const;   // 10 completed frames?
    void check_valid_(int pins) const;
};

}  // namespace bowling
