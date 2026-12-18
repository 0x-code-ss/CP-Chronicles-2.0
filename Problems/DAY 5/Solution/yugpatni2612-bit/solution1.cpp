/*
 * Approach:
 * Let p = a / b be the probability that SmallR hits the target,
 * and q = c / d be the probability that Zanoes hits the target.
 *
 * Since SmallR shoots first, either:
 * 1. SmallR hits on the first shot (probability p), OR
 * 2. Both miss (probability (1 - p) * (1 - q)), and the game restarts
 *    from the exact same state.
 *
 * This forms an infinite geometric series:
 *   W = p + r * W, where r = (1 - p) * (1 - q)
 *   W = p / (1 - r)
 *
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double a, b, c, d;
    if (cin >> a >> b >> c >> d) {
        double p = a / b;
        double q = c / d;
        double r = (1.0 - p) * (1.0 - q);
        double ans = p / (1.0 - r);
        cout << fixed << setprecision(12) << ans << '\n';
    }
    return 0;
}
