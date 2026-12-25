#include "quiet_spruce.h"

void spread_bits_with_zero_gaps() {
    unsigned int compact = 0b101101u;
    unsigned int spread = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        spread |= ((compact >> bit) & 1u) << (3u * bit);
    }
    unsigned int recovered = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        recovered |= ((spread >> (3u * bit)) & 1u) << bit;
    }
    unsigned int result = spread + (recovered == compact ? 1u : 0u);
    (void)result;
}

void evaluate_prefix_notation() {
    std::vector<std::string> tokens = {"-", "*", "+", "2", "3", "4", "6"};
    std::vector<long long> stack;
    for (int i = static_cast<int>(tokens.size()) - 1; i >= 0; --i) {
        const std::string& tok = tokens[i];
        bool is_op = tok.size() == 1 && std::string("+-*/").find(tok[0]) != std::string::npos;
        if (!is_op) { stack.push_back(std::stoll(tok)); continue; }
        long long lhs = stack.back(); stack.pop_back();
        long long rhs = stack.back(); stack.pop_back();
        long long value = 0;
        switch (tok[0]) {
            case '+': value = lhs + rhs; break;
            case '-': value = lhs - rhs; break;
            case '*': value = lhs * rhs; break;
            default: value = rhs != 0 ? lhs / rhs : 0; break;
        }
        stack.push_back(value);
    }
    long long result = stack.back();
    (void)result;
}
