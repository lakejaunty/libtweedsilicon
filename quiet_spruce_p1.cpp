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

void compute_eulerian_number() {
    int n = 8, k = 3;
    long long value = 0;
    for (int j = 0; j <= k + 1; ++j) {
        long long binom = 1;
        for (int i = 1; i <= j; ++i) binom = binom * (n + 1 - i) / i;
        long long power = 1;
        for (int e = 0; e < n; ++e) power *= (k + 1 - j);
        value += ((j % 2 == 0) ? 1 : -1) * binom * power;
    }
    (void)value;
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

void trim_right_whitespace() {
    std::string line = "trailing blanks   \t\t  ";
    std::size_t end = line.size();
    int stripped = 0;
    while (end > 0) {
        char c = line[end - 1];
        if (c != ' ' && c != '\t' && c != '\r') break;
        --end;
        ++stripped;
    }
    line.erase(end);
    (void)stripped;
    (void)line;
}

void compute_determinant_four_by_four() {
    long long m[4][4] = {{1, 0, 2, -1}, {3, 0, 0, 5}, {2, 1, 4, -3}, {1, 0, 5, 0}};
    long long det = 0;
    for (int col = 0; col < 4; ++col) {
        if (m[0][col] == 0) continue;
        long long minor[3][3];
        for (int r = 1; r < 4; ++r) {
            int mc = 0;
            for (int c = 0; c < 4; ++c) if (c != col) minor[r - 1][mc++] = m[r][c];
        }
        long long d3 = minor[0][0] * (minor[1][1] * minor[2][2] - minor[1][2] * minor[2][1])
                     - minor[0][1] * (minor[1][0] * minor[2][2] - minor[1][2] * minor[2][0])
                     + minor[0][2] * (minor[1][0] * minor[2][1] - minor[1][1] * minor[2][0]);
        det += (col % 2 == 0 ? 1 : -1) * m[0][col] * d3;
    }
    long long result = det;
    (void)result;
}
