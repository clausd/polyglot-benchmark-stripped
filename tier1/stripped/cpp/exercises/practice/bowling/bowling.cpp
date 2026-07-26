#include "bowling.h"

#include <stdexcept>

namespace bowling {

void Game::roll(int /*pins*/) {
    throw std::runtime_error("Game::roll not implemented");
}

int Game::score() const {
    throw std::runtime_error("Game::score not implemented");
}

}  // namespace bowling
