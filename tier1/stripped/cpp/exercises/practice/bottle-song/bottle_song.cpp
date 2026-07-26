#include "bottle_song.h"

#include <stdexcept>

namespace bottle_song {

std::vector<std::string> recite(int /*start_bottles*/, int /*take_down*/) {
    throw std::runtime_error("recite is not yet implemented");
}

}  // namespace bottle_song
