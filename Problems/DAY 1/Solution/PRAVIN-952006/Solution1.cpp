/*
 * Problem: CSES 3422 - Third Permutation
 *
 * Approach:
 * - For n = 2, every position already uses both {1, 2} in permutations a and b
 *   (since a[i] != b[i]), so no valid third permutation exists -> print IMPOSSIBLE.
 * - For n in {3, 4}, we directly test all n! permutations via std::next_permutation
 *   until we find one with c[i] != a[i] and c[i] != b[i] for all i.
 * - For n >= 5, initialize c[i] = i + 1 and scan i from 0 to n - 1. Whenever
 *   c[i] == a[i] or c[i] == b[i], search j in {0, 1, 2, 3, 4} for an index where
 *   c[j] != a[i], c[j] != b[i], c[i] != a[j], and c[i] != b[j], then swap(c[i], c[j]).
 *   At most 4 indices in {0..4} can violate those four conditions, so a valid j is
 *   guaranteed to exist in O(1) time. Swapping fixes index i without breaking index j.
 *
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */

#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

    if (n == 2) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> c(n);
    iota(c.begin(), c.end(), 1);

    if (n <= 4) {
        bool found = false;
        do {
            bool ok = true;
            for (int i = 0; i < n; ++i) {
                if (c[i] == a[i] || c[i] == b[i]) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                found = true;
                break;
            }
        } while (next_permutation(c.begin(), c.end()));

        if (!found) {
            cout << "IMPOSSIBLE\n";
            return 0;
        }
    } else {
        for (int i = 0; i < n; ++i) {
            if (c[i] == a[i] || c[i] == b[i]) {
                for (int j = 0; j < 5; ++j) {
                    if (j == i) continue;
                    if (c[j] != a[i] && c[j] != b[i] && c[i] != a[j] && c[i] != b[j]) {
                        swap(c[i], c[j]);
                        break;
                    }
                }
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        if (i > 0) cout << ' ';
        cout << c[i];
    }
    cout << '\n';
    return 0;
}
