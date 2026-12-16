/*
 * Problem: CSES 1628 - Meet in the Middle
 * Approach:
 *   Brute-forcing all 2^n subsets is too slow for n <= 40. Split the array
 *   into two halves of sizes n/2 and n - n/2, and generate all subset sums
 *   not exceeding x for each half (since all t_i >= 1). Sort both sum lists
 *   and use a two-pointer scan to count pairs (s1, s2) with s1 + s2 == x,
 *   handling duplicate sums by multiplying their frequencies.
 *
 * Time Complexity: O(n * 2^(n/2)) due to sorting and generating at most 2^(n/2) sums per half.
 * Space Complexity: O(2^(n/2)) to store the subset sums of both halves.
 */

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

static vector<long long> build_sums(const vector<long long>& arr, long long limit) {
    vector<long long> sums = {0};
    for (long long val : arr) {
        size_t sz = sums.size();
        for (size_t i = 0; i < sz; ++i) {
            long long nxt = sums[i] + val;
            if (nxt <= limit) {
                sums.push_back(nxt);
            }
        }
    }
    sort(sums.begin(), sums.end());
    return sums;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long x;
    if (!(cin >> n >> x)) {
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

    vector<long long> left_sums = build_sums(left_arr, x);
    vector<long long> right_sums = build_sums(right_arr, x);

    long long ways = 0;
    size_t i = 0;
    size_t j = right_sums.size();

    while (i < left_sums.size() && j > 0) {
        long long total = left_sums[i] + right_sums[j - 1];
        if (total < x) {
            ++i;
        } else if (total > x) {
            --j;
        } else {
            long long lv = left_sums[i];
            long long lcnt = 0;
            while (i < left_sums.size() && left_sums[i] == lv) {
                ++lcnt;
                ++i;
            }
            long long rv = right_sums[j - 1];
            long long rcnt = 0;
            while (j > 0 && right_sums[j - 1] == rv) {
                ++rcnt;
                --j;
            }
            ways += lcnt * rcnt;
        }
    }

    cout << ways << '\n';
    return 0;
}
