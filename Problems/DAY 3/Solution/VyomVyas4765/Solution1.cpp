#include <bits/stdc++.h>
using namespace std;

// Approach: n can be 40 so checking all 2^40 subsets is way too slow.
// split the array into two halves (about 20 each) and list every subset sum
// of each half, that's around 1e6 sums per half. sort the right half sums.
// for every left sum s we need how many right sums are exactly x - s,
// which lower_bound and upper_bound give us.
// Time complexity: O(2^(n/2) * n) for generating, sorting and binary searching
// Space complexity: O(2^(n/2)) for the two lists of sums

vector<long long> t;

void gen(int i, int end, long long sum, vector<long long> &out) {
    if (i == end) {
        out.push_back(sum);
        return;
    }
    gen(i + 1, end, sum, out);        // don't take t[i]
    gen(i + 1, end, sum + t[i], out); // take t[i]
}

int main() {
    int n;
    long long x;
    cin >> n >> x;
    t.resize(n);
    for (int i = 0; i < n; i++) cin >> t[i];

    vector<long long> L, R;
    gen(0, n / 2, 0, L);
    gen(n / 2, n, 0, R);
    sort(R.begin(), R.end());

    long long ans = 0;
    for (long long s : L) {
        if (s > x) continue;
        auto lo = lower_bound(R.begin(), R.end(), x - s);
        auto hi = upper_bound(R.begin(), R.end(), x - s);
        ans += hi - lo;
    }

    cout << ans << endl;
    return 0;
}
