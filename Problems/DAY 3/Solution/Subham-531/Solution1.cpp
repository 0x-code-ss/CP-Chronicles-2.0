// Approach: Split the array into two halves and generate all
// subset sums of each half. Sort one list and, for every sum
// in the other list, count how many sums make the total x.
// Time Complexity: O(2^(n/2) * n)
// Space Complexity: O(2^(n/2))

#include <bits/stdc++.h>
using namespace std;

vector<long long> subsetSums(const vector<long long>& a) {
    vector<long long> sums = {0};
    for (long long value : a) {
        int size = sums.size();
        for (int i = 0; i < size; i++) {
            sums.push_back(sums[i] + value);
        }
    }
    return sums;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long x;
    cin >> n >> x;

    vector<long long> a(n);
    for (auto& value : a) cin >> value;

    vector<long long> left(a.begin(), a.begin() + n / 2);
    vector<long long> right(a.begin() + n / 2, a.end());

    vector<long long> leftSums = subsetSums(left);
    vector<long long> rightSums = subsetSums(right);

    sort(rightSums.begin(), rightSums.end());

    long long answer = 0;
    for (long long sum : leftSums) {
        long long need = x - sum;
        auto range = equal_range(rightSums.begin(), rightSums.end(), need);
        answer += range.second - range.first;
    }

    cout << answer << '\n';
    return 0;
}
