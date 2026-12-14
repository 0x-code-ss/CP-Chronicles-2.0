// Approach: If k is outside [n, 2n-1] print NO; else let s=k-n+1, build a chain creating s-1 mismatches and place remaining values as adjacent pairs.
// Time Complexity: O(n) per test case
// Space Complexity: O(n) per test case for the output array
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        long long n, k;
        cin >> n >> k;
        if (k < n || k > 2 * n - 1) {
            cout << "NO\n";
            continue;
        }
        cout << "YES\n";
        long long s = k - n + 1;
        vector<long long> a;
        if (s == 1) {
            a = {1, 1};
        } else {
            a.push_back(1);
            a.push_back(2);
            for (long long i = 3; i <= s; ++i) {
                a.push_back(i);
                a.push_back(i - 2);
            }
            a.push_back(s - 1);
            a.push_back(s);
        }
        for (long long i = s + 1; i <= n; ++i) {
            a.push_back(i);
            a.push_back(i);
        }
        for (size_t i = 0; i < a.size(); ++i) {
            if (i) cout << ' ';
            cout << a[i];
        }
        cout << '\n';
    }
    return 0;
}