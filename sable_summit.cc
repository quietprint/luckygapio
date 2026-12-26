#include "sable_summit.hh"

namespace sable_summit {

void count_square_free_up_to() {
    const int limit = 100;
    std::vector<int> mu(limit + 1, 1);
    std::vector<char> is_comp(limit + 1, 0);
    for (int i = 2; i <= limit; ++i) {
        if (is_comp[static_cast<std::size_t>(i)]) continue;
        for (int j = i; j <= limit; j += i) {
            is_comp[static_cast<std::size_t>(j)] = (j != i);
            mu[static_cast<std::size_t>(j)] = -mu[static_cast<std::size_t>(j)];
        }
        for (long long j = 1LL * i * i; j <= limit; j += 1LL * i * i) mu[static_cast<std::size_t>(j)] = 0;
    }
    int square_free = 0;
    for (int i = 1; i <= limit; ++i) square_free += (mu[static_cast<std::size_t>(i)] != 0);
    (void)square_free;
}

void unpack_bcd_digits() {
    unsigned int packed = 0x12345u;
    std::string digits;
    while (packed > 0) {
        digits.insert(digits.begin(), static_cast<char>('0' + (packed & 0xFu)));
        packed >>= 4;
    }
    int numeric = 0;
    for (char c : digits) numeric = numeric * 10 + (c - '0');
    (void)numeric;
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

void measure_chebyshev_distance() {
    int ax = -4, ay = 7;
    int bx = 9, by = -2;
    int dx = ax - bx;
    int dy = ay - by;
    dx = dx < 0 ? -dx : dx;
    dy = dy < 0 ? -dy : dy;
    int result = dx > dy ? dx : dy;
    (void)result;
}

}
