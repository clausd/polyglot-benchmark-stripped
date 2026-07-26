#include "wordy.h"

#include <cctype>
#include <cstdlib>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace wordy {

namespace {

std::vector<std::string> tokenize(const std::string& q) {
    if (q.substr(0, 8) != "What is ") throw std::invalid_argument("unknown operation");
    if (q.empty() || q.back() != '?') throw std::invalid_argument("syntax error");
    std::string body = q.substr(8, q.size() - 8 - 1);  // trim leading and '?'
    std::vector<std::string> tokens;
    std::istringstream iss(body);
    std::string tok;
    while (iss >> tok) tokens.push_back(tok);
    return tokens;
}

bool is_number(const std::string& s) {
    if (s.empty()) return false;
    std::size_t i = 0;
    if (s[0] == '-' || s[0] == '+') i = 1;
    if (i >= s.size()) return false;
    for (; i < s.size(); ++i) if (!std::isdigit(static_cast<unsigned char>(s[i]))) return false;
    return true;
}

int parse_int(const std::string& s) {
    return std::atoi(s.c_str());
}

// Two-word operators: "multiplied by", "divided by"
// One-word operators: "plus", "minus"
// Grammar: NUMBER (OP NUMBER)*
}  // namespace

int answer(const std::string& question) {
    auto toks = tokenize(question);
    if (toks.empty()) throw std::invalid_argument("syntax error");
    if (!is_number(toks[0])) throw std::invalid_argument("syntax error");
    int result = parse_int(toks[0]);
    std::size_t i = 1;
    while (i < toks.size()) {
        std::string op;
        if (toks[i] == "plus" || toks[i] == "minus") {
            op = toks[i];
            i++;
        } else if ((toks[i] == "multiplied" || toks[i] == "divided") && i + 1 < toks.size() && toks[i+1] == "by") {
            op = toks[i];
            i += 2;
        } else if (is_number(toks[i])) {
            throw std::invalid_argument("syntax error");
        } else {
            throw std::invalid_argument("unknown operation");
        }
        if (i >= toks.size() || !is_number(toks[i]))
            throw std::invalid_argument("syntax error");
        int rhs = parse_int(toks[i]);
        if (op == "plus") result += rhs;
        else if (op == "minus") result -= rhs;
        else if (op == "multiplied") result *= rhs;
        else if (op == "divided") result /= rhs;
        i++;
    }
    return result;
}

}  // namespace wordy
