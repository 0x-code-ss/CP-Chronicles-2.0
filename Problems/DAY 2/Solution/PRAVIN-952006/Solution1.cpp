/*
 * Problem: Codeforces 492B - Vanya and Lanterns
 * Approach:
 *   Sort the lantern positions along [0, l]. To light the entire street,
 *   the radius d must cover:
 *   - the left boundary from 0 to a[0] -> distance a[0]
 *   - the right boundary from a[n-1] to l -> distance l - a[n-1]
 *   - half the gap between every pair of consecutive lanterns -> (a[i] - a[i-1]) / 2.0
 *   The minimum valid radius is the maximum of all these values.
 *
 * Time Complexity: O(n log n) for sorting the lantern positions.
 * Space Complexity: O(n) to store the positions.
 */

#include <algorithm>
#include <iomanip>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long l;
    if (!(cin >> n >> l)) {
        return 0;
    }

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    double ans = max(static_cast<double>(a[0]), static_cast<double>(l - a[n - 1]));
    for (int i = 1; i < n; ++i) {
        double gap = static_cast<double>(a[i] - a[i - 1]) / 2.0;
        if (gap > ans) {
            ans = gap;
        }
    }

    cout << fixed << setprecision(10) << ans << '\n';
    return 0;
}
