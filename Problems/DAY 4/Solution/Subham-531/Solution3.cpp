// Approach: Find the overall winner; use prefix/suffix maxima to check each candidate.
// Time Complexity: O(n) per test case
// Space Complexity: O(n)
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long c;
        cin >> n >> c;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        long long best = a[0] + c;
        int winner = 0;
        for (int i = 1; i < n; i++) {
            if (a[i] > best) {
                best = a[i];
                winner = i;
            }
        }

        vector<long long> pref(n), suff(n);
        pref[0] = a[0];
        for (int i = 1; i < n; i++) pref[i] = max(pref[i - 1], a[i]);
        suff[n - 1] = a[n - 1];
        for (int i = n - 2; i >= 0; i--) suff[i] = max(suff[i + 1], a[i]);

        for (int i = 0; i < n; i++) {
            if (i == winner) {
                cout << 0;
            } else {
                long long others = 0;
                if (i > 0) others = max(others, pref[i - 1]);
                if (i + 1 < n) others = max(others, suff[i + 1]);
                if (a[i] + c > others) cout << i;
                else cout << i + 1;
            }
            cout << (i + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}
