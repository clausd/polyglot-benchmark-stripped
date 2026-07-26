#include "bottle_song.h"

#include <string>
#include <vector>

namespace bottle_song {

namespace {
const char* NUMS[] = {
    "No", "One", "Two", "Three", "Four", "Five",
    "Six", "Seven", "Eight", "Nine", "Ten",
};

std::string cap(int n) {
    return NUMS[n];
}
std::string lower(int n) {
    std::string s = NUMS[n];
    s[0] = static_cast<char>(std::tolower(s[0]));
    return s;
}
std::string bottles(int n) {
    return n == 1 ? "bottle" : "bottles";
}

std::vector<std::string> verse(int n) {
    std::vector<std::string> out;
    std::string line1 = cap(n) + " green " + bottles(n) + " hanging on the wall,";
    out.push_back(line1);
    out.push_back(line1);
    if (n == 0) {
        return out;  // shouldn't happen: verses go from 10 down to 1
    }
    out.push_back("And if one green bottle should accidentally fall,");
    int next = n - 1;
    out.push_back("There'll be " + lower(next) + " green " + bottles(next) + " hanging on the wall.");
    return out;
}
}  // namespace

std::vector<std::string> recite(int start_bottles, int take_down) {
    std::vector<std::string> out;
    for (int i = 0; i < take_down; ++i) {
        int cur = start_bottles - i;
        auto v = verse(cur);
        for (auto& line : v) out.push_back(line);
        if (i + 1 < take_down) out.push_back("");
    }
    return out;
}

}  // namespace bottle_song
