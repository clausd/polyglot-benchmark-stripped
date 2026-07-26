#pragma once

#include <string>
#include <vector>

namespace scale_generator {

class Scale {
 public:
    explicit Scale(const std::string& tonic);
    std::vector<std::string> chromatic() const;
    std::vector<std::string> interval(const std::string& pattern) const;

 private:
    std::string tonic_;
};

}  // namespace scale_generator
