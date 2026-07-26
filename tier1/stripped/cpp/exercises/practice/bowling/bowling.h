#pragma once

namespace bowling {

class Game {
 public:
    void roll(int pins);
    int  score() const;

 private:
    // Store rolls in order; score() derives frames on demand.
    // (Implementations may choose any layout; interface is roll + score.)
    // Placed here to make the header compile-ready.
    int rolls_[64] = {0};
    int n_ = 0;
    bool done_ = false;
};

}  // namespace bowling
