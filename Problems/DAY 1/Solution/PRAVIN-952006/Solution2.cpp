/*
 * Problem: Codeforces 1968E - Cells Arrangement
 *
 * Approach:
 * - On an n x n grid, Manhattan distances between cells lie in [0, 2n - 2],
 *   so at most 2n - 1 distinct distances exist (and at most n*(n-1)/2 + 1 for n <= 3).
 * - Place n cells at (1, 1), (1, 2), and (i, i) for i = 3..n:
 *     * Distance 0 comes from any cell with itself; distance 1 from (1, 1) and (1, 2).
 *     * Pairing (1, 2) with (k, k) for k = 3..n produces all odd distances 3, 5, ..., 2n - 3.
 *     * Pairing (1, 1) with (k, k) for k = 3..n produces all even distances 4, 6, ..., 2n - 2.
 *     * For n >= 4, pairing (3, 3) and (4, 4) produces distance 2.
 * - This achieves the maximum possible number of distinct Manhattan distances for every n >= 2.
 *
 * Time Complexity: O(n) per test case
 * Space Complexity: O(1) auxiliary space
 */

#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) {
        return 0;
    }

    while (t--) {
        int n;
        cin >> n;

        cout << "1 1\n";
        cout << "1 2\n";
        for (int i = 3; i <= n; ++i) {
            cout << i << ' ' << i << '\n';
        }
        cout << '\n';
    }

    return 0;
}
