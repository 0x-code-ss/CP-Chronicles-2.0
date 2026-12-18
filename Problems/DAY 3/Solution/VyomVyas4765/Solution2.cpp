#include <bits/stdc++.h>
using namespace std;

// Approach: n is at most 35 so 2^35 subsets is too many, but 2^17 or 2^18 per half is fine.
// take every a[i] mod m first. split into two halves and generate all subset sums
// (mod m) of each half, then sort the right half.
// for a left sum l (which is < m), the best partner is the biggest r with l + r <= m - 1,
// found with upper_bound. r = 0 (empty subset) always exists so there is always a partner.
// going over m is never better: l + r - m is smaller than l + 0.
// Time complexity: O(2^(n/2) * n)
// Space complexity: O(2^(n/2))

int n;
long long m;
vector<long long> a;

void gen(int i, int end, long long sum, vector<long long> &out) {
    if (i == end) {
        out.push_back(sum);
        return;
    }
    gen(i + 1, end, sum, out);
    gen(i + 1, end, (sum + a[i]) % m, out);
}

int main() {
    cin >> n >> m;
    a.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i] %= m;
    }

    vector<long long> L, R;
    gen(0, n / 2, 0, L);
    gen(n / 2, n, 0, R);
    sort(R.begin(), R.end());

    long long ans = 0;
    for (long long l : L) {
        // largest r <= m - 1 - l
        auto it = upper_bound(R.begin(), R.end(), m - 1 - l);
        it--;
        ans = max(ans, l + *it);
    }

    cout << ans << endl;
    return 0;
}
