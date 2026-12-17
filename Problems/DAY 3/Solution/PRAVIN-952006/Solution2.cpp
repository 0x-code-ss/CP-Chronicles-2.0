/*
 * Problem: Codeforces 888E - Maximum Subsequence
 * Approach:
 *   Split the array of size n (n <= 35) into two halves and generate all
 *   subset sums modulo m for each half. Sort and deduplicate the right half's
 *   sums. For each sum s in the left half, the best partner r in the right
 *   half is either the largest r < m - s (giving s + r < m) or the largest
 *   overall sum right.back() (which wraps modulo m). Take the maximum across
 *   all s.
 *
 * Time Complexity: O(n * 2^(n/2)) for generating, sorting, and binary searching subset sums.
 * Space Complexity: O(2^(n/2)) to store the subset sums of both halves.
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

static vector<long long> subset_mods(const vector<long long>& arr, long long m) {
    vector<long long> res = {0};
    res.reserve(1ULL << arr.size());
    for (long long val : arr) {
        long long v = val % m;
        size_t sz = res.size();
        for (size_t i = 0; i < sz; ++i) {
            long long s = res[i] + v;
            if (s >= m) {
                s -= m;
            }
            res.push_back(s);
        }
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long m;
    if (!(cin >> n >> m)) {
        return 0;
    }

    int mid = n / 2;
    vector<long long> left_arr(mid), right_arr(n - mid);
    for (int i = 0; i < mid; ++i) {
        cin >> left_arr[i];
    }
    for (int i = 0; i < n - mid; ++i) {
        cin >> right_arr[i];
    }

    vector<long long> left_mods = subset_mods(left_arr, m);
    vector<long long> right_mods = subset_mods(right_arr, m);

    sort(right_mods.begin(), right_mods.end());
    right_mods.erase(unique(right_mods.begin(), right_mods.end()), right_mods.end());

    long long ans = 0;
    for (long long s : left_mods) {
        ans = max(ans, (s + right_mods.back()) % m);
        auto it = lower_bound(right_mods.begin(), right_mods.end(), m - s);
        if (it != right_mods.begin()) {
            --it;
            ans = max(ans, s + *it);
        }
    }

    cout << ans << '\n';
    return 0;
}
