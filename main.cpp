#include "golden_thorn.h"

extern "C" int radiant_spruce();
extern "C" void vivid_marble();
extern "C" void cedar_vale();

static void run_ops() {
    find_max_subarray_kadane();
    compute_percentile_rank();
    rotate_word_left();
    count_sudoku_empty_cells();
    count_distinct_after_sort();
    count_queen_attacked_squares();
    count_polyline_turns();
    check_isomorphic_strings();
    compute_mobius_value();
    soundex_encode_name();
    count_lattice_points_on_segment();
    merge_sorted_arrays();
}

int main() {
    run_ops();
    vivid_marble();
    cedar_vale();
    return radiant_spruce();
}
