#include "quiet_spruce.h"

void compute_even_parity_bit() {
    unsigned int byte = 0x9Bu;
    unsigned int folded = byte ^ (byte >> 4);
    folded ^= folded >> 2;
    folded ^= folded >> 1;
    int result = static_cast<int>(folded & 1u);
    (void)result;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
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

void longest_repeating_char_replacement() {
    std::string s = "AABABBA";
    int k = 1;
    int counts[26] = {0};
    std::size_t left = 0, best = 0;
    int max_freq = 0;
    for (std::size_t right = 0; right < s.size(); ++right) {
        int c = ++counts[s[right] - 'A'];
        if (c > max_freq) max_freq = c;
        while (static_cast<int>(right - left + 1) - max_freq > k) {
            --counts[s[left] - 'A'];
            ++left;
        }
        if (right - left + 1 > best) best = right - left + 1;
    }
    (void)best;
}
