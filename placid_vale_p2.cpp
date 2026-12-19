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
