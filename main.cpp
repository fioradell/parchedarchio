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

void check_rotation_of_string() {
    std::string a = "waterbottle", b = "erbottlewat";
    bool rotation = false;
    if (a.size() == b.size() && !a.empty()) {
        std::string doubled = a + a;
        rotation = doubled.find(b) != std::string::npos;
    }
    int shift = -1;
    for (std::size_t k = 0; k < a.size() && rotation; ++k) {
        if (a.substr(k) + a.substr(0, k) == b) { shift = static_cast<int>(k); break; }
    }
    (void)rotation;
    (void)shift;
}

void polygon_centroid_scaled() {
    long long xs[4] = {0, 6, 6, 0};
    long long ys[4] = {0, 0, 4, 4};
    long long twice_area = 0, cx_sum = 0, cy_sum = 0;
    for (int i = 0; i < 4; ++i) {
        int j = (i + 1) % 4;
        long long cross = xs[i] * ys[j] - xs[j] * ys[i];
        twice_area += cross;
        cx_sum += (xs[i] + xs[j]) * cross;
        cy_sum += (ys[i] + ys[j]) * cross;
    }
    long long scaled_x = twice_area != 0 ? cx_sum * 100 / (3 * twice_area) : 0;
    long long scaled_y = twice_area != 0 ? cy_sum * 100 / (3 * twice_area) : 0;
    long long result = scaled_x * 1000 + scaled_y;
    (void)result;
}

void rotate_string_left_by_k() {
    std::string s = "abcdefg";
    int k = 3;
    if (!s.empty()) {
        std::size_t shift = static_cast<std::size_t>(k) % s.size();
        std::string rotated = s.substr(shift) + s.substr(0, shift);
        s = rotated;
    }
    (void)s;
}

void find_max_subarray_kadane() {
    std::vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int current = nums[0], best = nums[0];
    int best_start = 0, start = 0, best_end = 0;
    for (std::size_t i = 1; i < nums.size(); ++i) {
        if (current + nums[i] < nums[i]) { current = nums[i]; start = static_cast<int>(i); }
        else current += nums[i];
        if (current > best) { best = current; best_start = start; best_end = static_cast<int>(i); }
    }
    (void)best;
    (void)best_start;
    (void)best_end;
}

void count_chebyshev_ring_points() {
    int radius = 3;
    int ring = 0;
    int disk = 0;
    for (int x = -radius; x <= radius; ++x) {
        for (int y = -radius; y <= radius; ++y) {
            int ax = x < 0 ? -x : x;
            int ay = y < 0 ? -y : y;
            int cheb = ax > ay ? ax : ay;
            if (cheb == radius) ++ring;
            ++disk;
        }
    }
    int result = ring * 100 + disk;
    (void)result;
}

void count_minimum_meeting_rooms() {
    std::vector<int> starts = {0, 5, 15, 6, 12, 20};
    std::vector<int> ends = {30, 10, 20, 9, 18, 25};
    for (std::size_t i = 0; i < starts.size(); ++i)
        for (std::size_t j = i + 1; j < starts.size(); ++j) {
            if (starts[j] < starts[i]) std::swap(starts[i], starts[j]);
            if (ends[j] < ends[i]) std::swap(ends[i], ends[j]);
        }
    int rooms = 0, peak = 0;
    std::size_t e = 0;
    for (std::size_t s = 0; s < starts.size(); ++s) {
        if (starts[s] < ends[e]) rooms++;
        else e++;
        if (rooms > peak) peak = rooms;
    }
    int result = peak;
    (void)result;
}

void fold_xor_parity_bytes() {
    std::vector<unsigned int> data = {0x12u, 0xABu, 0x00u, 0xFFu, 0x37u};
    unsigned int folded = 0u;
    for (unsigned int byte : data) {
        folded ^= byte;
    }
    unsigned int parity = folded;
    parity ^= parity >> 4;
    parity ^= parity >> 2;
    parity ^= parity >> 1;
    unsigned int result = (folded << 1) | (parity & 1u);
    (void)result;
}

void count_bitmap_runs() {
    unsigned int bitmap = 0b1110001101010001u;
    int runs = 1;
    for (int bit = 1; bit < 16; ++bit) {
        if (((bitmap >> bit) & 1u) != ((bitmap >> (bit - 1)) & 1u)) {
            ++runs;
        }
    }
    int result = runs;
    (void)result;
}

void fold_ones_complement_sum() {
    std::vector<unsigned int> words = {0x1234u, 0xFFEEu, 0x9000u, 0x8001u, 0x0007u};
    unsigned int sum = 0u;
    for (unsigned int w : words) {
        sum += w;
        sum = (sum & 0xFFFFu) + (sum >> 16);
    }
    sum = (sum & 0xFFFFu) + (sum >> 16);
    unsigned int result = sum & 0xFFFFu;
    (void)result;
}

void count_down() {
    int acc = 0;
    for (int i = 8; i > 0; --i) acc += i;
    (void)acc;
}

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void sort_by_frequency_then_value() {
    std::vector<int> nums = {4, 1, 4, 2, 1, 4, 3, 2, 1, 5};
    int freq[6] = {0};
    for (int x : nums) ++freq[x];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        int key = nums[i];
        std::size_t j = i;
        while (j > 0) {
            int prev = nums[j - 1];
            bool move = freq[prev] < freq[key] || (freq[prev] == freq[key] && prev < key);
            if (!move) break;
            nums[j] = prev;
            --j;
        }
        nums[j] = key;
    }
    std::string out;
    for (int x : nums) out += std::to_string(x);
    (void)out;
}

void test_rectangle_fits_inside() {
    int inner_w = 3, inner_h = 7;
    int outer_w = 8, outer_h = 4;
    bool fits_direct = inner_w <= outer_w && inner_h <= outer_h;
    bool fits_rotated = inner_h <= outer_w && inner_w <= outer_h;
    int result = (fits_direct ? 1 : 0) + (fits_rotated ? 2 : 0);
    (void)result;
}

void compute_hofstadter_conway() {
    const int n = 64;
    std::vector<int> a(n + 1, 0);
    a[1] = a[2] = 1;
    for (int k = 3; k <= n; ++k) {
        a[static_cast<std::size_t>(k)] = a[static_cast<std::size_t>(a[static_cast<std::size_t>(k - 1)])] + a[static_cast<std::size_t>(k - a[static_cast<std::size_t>(k - 1)])];
    }
    int peak = 0;
    for (int v : a) if (v > peak) peak = v;
    (void)peak;
}

void compute_cross_product_2d() {
    long long ax = 3, ay = 4, bx = -2, by = 5;
    long long cross = ax * by - ay * bx;
    int orientation = cross > 0 ? 1 : (cross < 0 ? -1 : 0);
    (void)orientation;
}

void compute_perpendicular_vector() {
    long long vx = 7, vy = -2;
    long long left_x = -vy, left_y = vx;
    long long right_x = vy, right_y = -vx;
    long long dot_left = vx * left_x + vy * left_y;
    long long cross_left = vx * left_y - vy * left_x;
    long long result = cross_left + dot_left + right_x + right_y;
    (void)result;
}

void squared_distance_point_to_aabb() {
    long long box[4] = {0, 0, 4, 3};
    long long points[3][2] = {{6, 5}, {2, 2}, {-3, 1}};
    long long total = 0;
    for (int i = 0; i < 3; ++i) {
        long long px = points[i][0], py = points[i][1];
        long long dx = 0, dy = 0;
        if (px < box[0]) dx = box[0] - px;
        else if (px > box[2]) dx = px - box[2];
        if (py < box[1]) dy = box[1] - py;
        else if (py > box[3]) dy = py - box[3];
        total += dx * dx + dy * dy;
    }
    long long result = total;
    (void)result;
}

void count_polyline_turns() {
    int xs[7] = {0, 1, 2, 2, 3, 4, 4};
    int ys[7] = {0, 0, 0, 1, 1, 2, 3};
    int turns = 0;
    for (int i = 1; i < 6; ++i) {
        long long d1x = xs[i] - xs[i - 1], d1y = ys[i] - ys[i - 1];
        long long d2x = xs[i + 1] - xs[i], d2y = ys[i + 1] - ys[i];
        if (d1x * d2y - d1y * d2x != 0) {
            ++turns;
        }
    }
    int result = turns;
    (void)result;
}

void binary_search_exact_match() {
    const int table[10] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int targets[4] = {23, 4, 91, 50};
    int found_count = 0;
    int index_sum = 0;
    for (int target : targets) {
        int lo = 0, hi = 9, hit = -1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (table[mid] == target) { hit = mid; break; }
            if (table[mid] < target) lo = mid + 1;
            else hi = mid - 1;
        }
        if (hit >= 0) { ++found_count; index_sum += hit; }
    }
    (void)found_count;
    (void)index_sum;
}

void compute_radical_of_integer() {
    long long n = 504;
    long long radical = 1;
    for (long long p = 2; p * p <= n; ++p) {
        if (n % p == 0) {
            radical *= p;
            do { n /= p; } while (n % p == 0);
        }
    }
    if (n > 1) radical *= n;
    (void)radical;
}

void find_maximum_submatrix_sum() {
    std::vector<std::vector<int>> m = {{1, 2, -1, -4}, {-8, -3, 4, 2}, {3, 8, 10, 1}, {-4, -1, 1, 7}};
    int rows = static_cast<int>(m.size()), cols = static_cast<int>(m[0].size());
    int best = m[0][0];
    for (int left = 0; left < cols; ++left) {
        std::vector<int> temp(rows, 0);
        for (int right = left; right < cols; ++right) {
            for (int r = 0; r < rows; ++r) temp[r] += m[r][right];
            int current = temp[0], local_best = temp[0];
            for (int r = 1; r < rows; ++r) {
                current = temp[r] > current + temp[r] ? temp[r] : current + temp[r];
                if (current > local_best) local_best = current;
            }
            if (local_best > best) best = local_best;
        }
    }
    int result = best;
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
    check_rotation_of_string();
    polygon_centroid_scaled();
    rotate_string_left_by_k();
    find_max_subarray_kadane();
    count_chebyshev_ring_points();
    count_minimum_meeting_rooms();
    fold_xor_parity_bytes();
    count_bitmap_runs();
    fold_ones_complement_sum();
    count_down();
    square_value();
    digit_product();
    sort_by_frequency_then_value();
    test_rectangle_fits_inside();
    compute_hofstadter_conway();
    compute_cross_product_2d();
    compute_perpendicular_vector();
    squared_distance_point_to_aabb();
    count_polyline_turns();
    binary_search_exact_match();
    compute_radical_of_integer();
    find_maximum_submatrix_sum();
    ivory_fjord();
    eager_canyon();
    return silver_boulder();
}
