#include <bits/stdc++.h>
using namespace std;

// Approach: Add c to the first candidate since undecided go to the lowest index.
// The current winner (first max) needs 0 removals.
// For any other i, remove everyone before i so all their votes go to i (prefix sum).
// If that prefix >= max of candidates after i, answer is i; else also remove that max, answer i+1.
// Time Complexity: O(n) per test   Space Complexity: O(n)

int main() {
    int t; cin >> t;
    while (t--) {
        int n; long long c; cin >> n >> c;
        vector<long long> a(n);
        for (auto& x : a) cin >> x;
        a[0] += c;
        int win = max_element(a.begin(), a.end()) - a.begin();   // first max
        vector<long long> suf(n + 1, 0);                         // suf[i] = max of a[i..n-1]
        for (int i = n - 1; i >= 0; i--) suf[i] = max(suf[i + 1], a[i]);
        long long pre = 0;
        for (int i = 0; i < n; i++) {
            pre += a[i];
            int ans;
            if (i == win) ans = 0;
            else if (pre >= suf[i + 1]) ans = i;
            else ans = i + 1;
            cout << ans << " ";
        }
        cout << "\n";
    }
}