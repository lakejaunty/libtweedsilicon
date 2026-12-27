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

void detect_semiprime() {
    int n = 91;
    int omega = 0, rest = n;
    for (int p = 2; p * p <= rest && omega <= 2; ++p) {
        while (rest % p == 0) { rest /= p; ++omega; }
    }
    if (rest > 1) ++omega;
    bool semiprime = (omega == 2);
    (void)semiprime;
}

void reverse_vowels_in_string() {
    std::string s = "leetcode algorithm";
    const std::string vowels = "aeiouAEIOU";
    std::vector<std::size_t> positions;
    for (std::size_t i = 0; i < s.size(); ++i)
        if (vowels.find(s[i]) != std::string::npos) positions.push_back(i);
    for (std::size_t a = 0, b = positions.size(); a < b; ++a) {
        --b;
        if (a < b) std::swap(s[positions[a]], s[positions[b]]);
    }
    (void)s;
}
