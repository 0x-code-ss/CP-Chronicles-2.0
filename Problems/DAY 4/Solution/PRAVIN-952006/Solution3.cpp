/*
 * Problem: Codeforces 1978D - Elections
 * Link: https://codeforces.com/problemset/problem/1978/D
 *
 * Approach:
 * Let `best` be the natural winner with 0 exclusions: candidate 0 starts with
 * a[0] + c votes, and candidate j > 0 starts with a[j] votes (ties broken by
 * smallest index).
 *   - For i == best: answer is 0.
 *   - For i != best: excluding any candidate transfers their votes to the
 *     smallest remaining index, so candidate i cannot gain votes while any
 *     j < i remains. Thus all i candidates before i (0..i-1) must be excluded,
 *     giving candidate i total votes = c + sum(a[0..i]).
 *     - If total >= max(a[i+1..n-1]), candidate i wins immediately (ties go to
 *       smaller index) -> answer is i.
 *     - Otherwise, excluding just the single candidate after i with the maximum
 *       vote count adds that maximum to candidate i's total, making it >= every
 *       remaining candidate -> answer is i + 1.
 *
 * Time Complexity: O(n) per test case
 * Space Complexity: O(n) per test case
 */

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    long long c;
    cin >> n >> c;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int best = 0;
    long long best_votes = a[0] + c;
    for (int i = 1; i < n; ++i) {
        if (a[i] > best_votes) {
            best_votes = a[i];
            best = i;
        }
    }

    vector<long long> suff_max(n + 1, 0);
    for (int i = n - 1; i >= 0; --i) {
        suff_max[i] = max(suff_max[i + 1], a[i]);
    }

    long long pref = 0;
    for (int i = 0; i < n; ++i) {
        pref += a[i];
        int ans;
        if (i == best) {
            ans = 0;
        } else {
            long long total = pref + c;
            ans = (total >= suff_max[i + 1]) ? i : (i + 1);
        }
        cout << ans << (i + 1 == n ? '\n' : ' ');
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
