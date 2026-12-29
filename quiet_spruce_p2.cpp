#include "quiet_spruce.h"

void compute_even_parity_bit() {
    unsigned int byte = 0x9Bu;
    unsigned int folded = byte ^ (byte >> 4);
    folded ^= folded >> 2;
    folded ^= folded >> 1;
    int result = static_cast<int>(folded & 1u);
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

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}
