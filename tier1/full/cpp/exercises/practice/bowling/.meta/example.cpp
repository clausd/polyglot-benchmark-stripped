#include "bowling.h"

#include <stdexcept>

namespace bowling {

namespace {
constexpr int MAX_PINS = 10;
constexpr int NUM_FRAMES = 10;
}

bool Game::game_over_() const {
    // Walk frames, decide when 10 complete frames have been played.
    int frame = 0;
    std::size_t i = 0;
    while (frame < NUM_FRAMES && i < rolls_.size()) {
        if (frame < NUM_FRAMES - 1) {
            if (rolls_[i] == 10) { i += 1; }
            else if (i + 1 >= rolls_.size()) return false;
            else i += 2;
            frame++;
        } else {
            // 10th frame
            if (i >= rolls_.size()) return false;
            if (rolls_[i] == 10) {
                if (i + 2 >= rolls_.size()) return false;
                return true;
            }
            if (i + 1 >= rolls_.size()) return false;
            if (rolls_[i] + rolls_[i+1] == 10) {
                if (i + 2 >= rolls_.size()) return false;
                return true;
            }
            return true;  // open 10th, 2 rolls, done
        }
    }
    return frame == NUM_FRAMES;
}

void Game::check_valid_(int pins) const {
    if (pins < 0 || pins > MAX_PINS) throw std::invalid_argument("invalid pin count");
    if (game_over_()) throw std::invalid_argument("game over");

    // Walk to determine which roll-in-frame we're at, and whether pins fit.
    int frame = 0;
    std::size_t i = 0;
    while (frame < NUM_FRAMES - 1 && i < rolls_.size()) {
        if (rolls_[i] == 10) i += 1;
        else if (i + 1 >= rolls_.size()) {
            // First roll of an incomplete frame — check second-roll fit
            if (rolls_[i] + pins > MAX_PINS) throw std::invalid_argument("pins too many");
            return;
        }
        else i += 2;
        frame++;
    }
    if (frame == NUM_FRAMES - 1) {
        // 10th frame
        std::size_t start = i;
        int rolls_in_frame = static_cast<int>(rolls_.size() - start);
        if (rolls_in_frame == 0) return;  // first roll of 10th
        if (rolls_in_frame == 1) {
            int first = rolls_[start];
            if (first == 10) return;  // strike; anything valid on 2nd
            if (first + pins > MAX_PINS) throw std::invalid_argument("pins too many");
            return;
        }
        if (rolls_in_frame == 2) {
            int first = rolls_[start], second = rolls_[start + 1];
            if (first == 10) {
                if (second != 10 && second + pins > MAX_PINS)
                    throw std::invalid_argument("pins too many");
                return;
            }
            if (first + second == 10) return;  // spare: bonus roll
            // 2 rolls done, open — game_over_ should have caught this
            throw std::invalid_argument("game over");
        }
    }
}

void Game::roll(int pins) {
    check_valid_(pins);
    rolls_.push_back(pins);
}

int Game::score() const {
    if (!game_over_()) throw std::invalid_argument("game not over");
    int total = 0;
    std::size_t i = 0;
    for (int frame = 0; frame < NUM_FRAMES; ++frame) {
        if (rolls_[i] == 10) {
            total += 10 + rolls_[i + 1] + rolls_[i + 2];
            i += 1;
        } else if (rolls_[i] + rolls_[i + 1] == 10) {
            total += 10 + rolls_[i + 2];
            i += 2;
        } else {
            total += rolls_[i] + rolls_[i + 1];
            i += 2;
        }
    }
    return total;
}

}  // namespace bowling
