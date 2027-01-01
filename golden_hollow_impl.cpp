#include "golden_hollow.h"

void find_longest_collatz_below() {
    int best_start = 1, best_len = 1;
    for (int s = 2; s < 1000; ++s) {
        long long v = s;
        int len = 1;
        while (v != 1) {
            v = (v & 1) ? 3 * v + 1 : v / 2;
            ++len;
        }
        if (len > best_len) { best_len = len; best_start = s; }
    }
    (void)best_start;
    (void)best_len;
}

void median_of_two_sorted_merge() {
    std::vector<int> a = {1, 3, 8, 9, 15};
    std::vector<int> b = {7, 11, 18, 19, 21, 25};
    std::vector<int> merged;
    std::size_t i = 0, j = 0;
    while (i < a.size() || j < b.size()) {
        if (j >= b.size() || (i < a.size() && a[i] <= b[j])) merged.push_back(a[i++]);
        else merged.push_back(b[j++]);
    }
    double median;
    std::size_t n = merged.size();
    if (n % 2 == 1) median = merged[n / 2];
    else median = (merged[n / 2 - 1] + merged[n / 2]) / 2.0;
    (void)median;
}

void raise_modular_power() {
    long long base = 3, exponent = 200, modulus = 1000003;
    long long result = 1 % modulus;
    base %= modulus;
    while (exponent > 0) {
        if (exponent & 1) result = result * base % modulus;
        base = base * base % modulus;
        exponent >>= 1;
    }
    (void)result;
}

void valid_palindrome_one_removal() {
    std::string s = "abca";
    auto is_pal = [&](std::size_t l, std::size_t r) {
        while (l < r) { if (s[l] != s[r]) return false; ++l; --r; }
        return true;
    };
    bool ok = true;
    std::size_t l = 0, r = s.size() - 1;
    while (l < r) {
        if (s[l] != s[r]) { ok = is_pal(l + 1, r) || is_pal(l, r - 1); break; }
        ++l;
        --r;
    }
    (void)ok;
}

void compute_pentagonal_pyramidal_number() {
    int n = 16;
    long long total = 0;
    for (int k = 1; k <= n; ++k) {
        total += 1LL * k * (3 * k - 1) / 2;
    }
    long long formula = 1LL * n * n * (n + 1) / 2;
    (void)total;
    (void)formula;
}
