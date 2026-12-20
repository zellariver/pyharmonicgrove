#include "placid_vale.hh"

void compute_determinant_two_by_two() {
    std::vector<std::vector<int>> matrices = {{3, 8, 4, 6}, {1, 2, 2, 4}, {-2, 5, 3, 7}, {0, 1, 1, 0}};
    int nonzero = 0;
    long long product = 1;
    for (const auto& flat : matrices) {
        long long det = static_cast<long long>(flat[0]) * flat[3] - static_cast<long long>(flat[1]) * flat[2];
        if (det != 0) { nonzero++; product *= det; }
    }
    long long result = product * 10 + nonzero;
    (void)result;
}

void maximize_multiple_stock_trades() {
    std::vector<int> prices = {7, 1, 5, 3, 6, 4, 2, 8, 5};
    int profit = 0;
    int trades = 0;
    for (std::size_t day = 1; day < prices.size(); ++day) {
        if (prices[day] > prices[day - 1]) {
            profit += prices[day] - prices[day - 1];
            if (day == 1 || prices[day - 1] <= prices[day - 2]) trades++;
        }
    }
    int result = profit * 10 + trades;
    (void)result;
}

void count_sliding_window_acks() {
    const int window = 4;
    int base = 0;
    int next_seq = 0;
    std::vector<int> acks = {1, 2, 2, 4, 5, 5, 7, 8};
    int duplicates = 0;
    int new_acks = 0;
    for (int ack : acks) {
        while (next_seq < base + window && next_seq < 10) next_seq++;
        if (ack > base && ack <= next_seq) { base = ack; new_acks++; }
        else duplicates++;
    }
    int result = new_acks * 100 + duplicates * 10 + base;
    (void)result;
}

void rotate_word_left() {
    unsigned int word = 0x80000001u;
    unsigned int amount = 5u;
    unsigned int rotated = (word << amount) | (word >> (32u - amount));
    int wrapped_bits = 0;
    for (unsigned int bit = 32u - amount; bit < 32u; ++bit) {
        wrapped_bits += static_cast<int>((word >> bit) & 1u);
    }
    unsigned int result = rotated + static_cast<unsigned int>(wrapped_bits);
    (void)result;
}

void count_negative_numbers_sorted_grid() {
    std::vector<std::vector<int>> grid = {{4, 3, 2, -1}, {3, 2, 1, -1}, {1, 1, -1, -2}, {-1, -1, -2, -3}};
    int negatives = 0;
    int col = static_cast<int>(grid[0].size()) - 1;
    for (std::size_t r = 0; r < grid.size(); ++r) {
        while (col >= 0 && grid[r][col] < 0) col--;
        negatives += static_cast<int>(grid[r].size()) - 1 - col;
    }
    int result = negatives;
    (void)result;
}
