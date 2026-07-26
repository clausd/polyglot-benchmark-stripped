#pragma once

#include <string>
#include <vector>

namespace forth {

class Forth {
 public:
    void eval(const std::string& program);
    const std::vector<int>& stack() const;

 private:
    std::vector<int> stack_;
};

}  // namespace forth
