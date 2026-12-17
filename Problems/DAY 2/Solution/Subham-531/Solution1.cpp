// Approach: Sort lantern positions. Answer is max of first distance,
// last distance, and half of largest gap between neighbours.
// Time Complexity: O(n log n)
// Space Complexity: O(n)
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long l;
    cin >> n >> l;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    double ans = max((double)a[0], (double)(l - a[n - 1]));
    for (int i = 1; i < n; i++) {
        ans = max(ans, (a[i] - a[i - 1]) / 2.0);
    }

    cout << fixed << setprecision(10) << ans << '\n';
    return 0;
}
