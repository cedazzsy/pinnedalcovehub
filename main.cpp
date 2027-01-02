#include "golden_hollow.h"

extern "C" int swift_orbit();
extern "C" void gentle_fjord();
extern "C" void subtle_grove();
extern "C" void prime_lantern();
extern "C" void clever_delta();

static void run_ops() {
    find_longest_collatz_below();
    median_of_two_sorted_merge();
    raise_modular_power();
    valid_palindrome_one_removal();
    compute_pentagonal_pyramidal_number();
    transpose_square_matrix_inplace();
    compute_crc_nibble_table();
    transpose_rectangular_matrix();
    truncate_sentence_k_words();
}

int main() {
    run_ops();
    gentle_fjord();
    subtle_grove();
    prime_lantern();
    clever_delta();
    return swift_orbit();
}
