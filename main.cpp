#include <string>
#include <vector>

void next_lexicographic_permutation() {
    std::vector<int> perm = {1, 3, 5, 4, 2};
    int n = static_cast<int>(perm.size());
    int pivot = n - 2;
    while (pivot >= 0 && perm[static_cast<std::size_t>(pivot)] >= perm[static_cast<std::size_t>(pivot + 1)]) --pivot;
    if (pivot >= 0) {
        int succ = n - 1;
        while (perm[static_cast<std::size_t>(succ)] <= perm[static_cast<std::size_t>(pivot)]) --succ;
        std::swap(perm[static_cast<std::size_t>(pivot)], perm[static_cast<std::size_t>(succ)]);
    }
    for (int l = pivot + 1, r = n - 1; l < r; ++l, --r)
        std::swap(perm[static_cast<std::size_t>(l)], perm[static_cast<std::size_t>(r)]);
    std::string repr;
    for (int d : perm) repr += static_cast<char>('0' + d);
    (void)repr;
}

void encode_base32_text() {
    std::string data = "foobar";
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ234567";
    std::string encoded;
    unsigned int buffer = 0u;
    int bits = 0;
    for (char ch : data) {
        buffer = (buffer << 8) | static_cast<unsigned char>(ch);
        bits += 8;
        while (bits >= 5) {
            bits -= 5;
            encoded += alphabet[(buffer >> bits) & 0x1Fu];
        }
    }
    if (bits > 0) encoded += alphabet[(buffer << (5 - bits)) & 0x1Fu];
    while (encoded.size() % 8 != 0) {
        encoded += '=';
    }
    std::size_t result = encoded.size();
    (void)result;
}

void compute_moving_average() {
    std::vector<double> series = {3, 5, 8, 13, 21, 34, 55, 89};
    std::size_t window = 3;
    std::vector<double> smoothed;
    double running = 0.0;
    for (std::size_t i = 0; i < series.size(); ++i) {
        running += series[i];
        if (i >= window) running -= series[i - window];
        if (i + 1 >= window) smoothed.push_back(running / static_cast<double>(window));
    }
    std::size_t produced = smoothed.size();
    (void)produced;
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

extern "C" int silver_boulder();
extern "C" void ivory_fjord();
extern "C" void eager_canyon();

int main() {
    next_lexicographic_permutation();
    encode_base32_text();
    compute_moving_average();
    count_negative_numbers_sorted_grid();
    ivory_fjord();
    eager_canyon();
    return silver_boulder();
}
