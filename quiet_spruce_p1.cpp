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
