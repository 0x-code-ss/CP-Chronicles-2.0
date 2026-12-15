/*
 * Problem: Codeforces 2201B (Div. 1 B) / 2202D (Div. 2 D) - Recollect Numbers
 *
 * Approach:
 * - Each of the n pairs must be discarded in some turn, and at most one pair is
 *   discarded per turn. Any turn that discards 0 pairs ("miss" turn) flips two
 *   unseen distinct cards. Thus total turns k = n + (number of miss turns).
 * - Lower bound: k >= n (achieved by [1, 1, 2, 2, ..., n, n] with 0 misses).
 * - Upper bound: k <= 2n - 1. The final two unseen cards can never cause a miss:
 *   either they are equal (immediate match), or the first of them already has its
 *   twin face-up/known (immediate match on the first card). Hence at most n - 1
 *   miss turns are possible.
 * - For any k in [n, 2n - 1], let e = k - n be the required misses.
 *   * If e == 0, output [1, 1, 2, 2, ..., n, n].
 *   * Otherwise, let m = e + 1 (2 <= m <= n). Build one chain block of size m:
 *       1, 2, (3, 1), (4, 2), ..., (m, m - 2), m - 1, m
 *     which produces exactly m - 1 = e misses (turns = 2m - 1) and leaves no
 *     remaining known cards. Then append [v, v] for v = m + 1 .. n (0 misses each).
 *     Total turns = (2m - 1) + (n - m) = n + m - 1 = k.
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
        int n, k;
        cin >> n >> k;

        if (k < n || k > 2 * n - 1) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";
        int e = k - n;
        bool first = true;
        auto emit = [&](int x) {
            if (!first) cout << ' ';
            cout << x;
            first = false;
        };

        if (e == 0) {
            for (int v = 1; v <= n; ++v) {
                emit(v);
                emit(v);
            }
        } else {
            int m = e + 1;
            emit(1);
            emit(2);
            for (int v = 3; v <= m; ++v) {
                emit(v);
                emit(v - 2);
            }
            emit(m - 1);
            emit(m);
            for (int v = m + 1; v <= n; ++v) {
                emit(v);
                emit(v);
            }
        }
        cout << '\n';
    }

    return 0;
}
