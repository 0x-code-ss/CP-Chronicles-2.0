/*
 * Problem: AtCoder ABC271 F - XOR on Grid Path
 * Approach:
 *   A path from (0, 0) to (n - 1, n - 1) takes 2n - 2 steps and always passes
 *   through exactly one cell (r, c) on the main anti-diagonal r + c = n - 1.
 *   Use Meet in the Middle around this diagonal:
 *   1. Enumerate all 2^(n - 1) paths of length n - 1 from (0, 0) moving down/right,
 *      storing the XOR (including the diagonal cell) at each row r.
 *   2. Enumerate all 2^(n - 1) paths of length n - 1 from (n - 1, n - 1) moving
 *      up/left, storing the XOR (excluding the diagonal cell so it is not counted
 *      twice) at each row r.
 *   3. Sort the first-half XORs per diagonal row r and count how many match each
 *      second-half XOR via equal_range.
 *
 * Time Complexity: O(n * 2^n) to enumerate and match paths on both halves.
 * Space Complexity: O(2^n) to store the path XOR values along the anti-diagonal.
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<vector<long long>> grid(n, vector<long long>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> grid[i][j];
        }
    }

    int steps = n - 1;
    vector<vector<long long>> left_xors(n);

    for (int mask = 0; mask < (1 << steps); ++mask) {
        int r = 0, c = 0;
        long long x = grid[0][0];
        for (int k = 0; k < steps; ++k) {
            if ((mask >> k) & 1) {
                ++r;
            } else {
                ++c;
            }
            x ^= grid[r][c];
        }
        left_xors[r].push_back(x);
    }

    for (int r = 0; r < n; ++r) {
        sort(left_xors[r].begin(), left_xors[r].end());
    }

    long long ans = 0;
    for (int mask = 0; mask < (1 << steps); ++mask) {
        int r = n - 1, c = n - 1;
        long long x = 0;
        for (int k = 0; k < steps; ++k) {
            x ^= grid[r][c];
            if ((mask >> k) & 1) {
                --r;
            } else {
                --c;
            }
        }
        auto range = equal_range(left_xors[r].begin(), left_xors[r].end(), x);
        ans += range.second - range.first;
    }

    cout << ans << '\n';
    return 0;
}
