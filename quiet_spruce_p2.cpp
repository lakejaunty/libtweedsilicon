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
