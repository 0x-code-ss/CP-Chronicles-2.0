#include <bits/stdc++.h>
using namespace std;

vector<long long> subsetSumsMod(const vector<long long>& a, long long m) {
    vector<long long> sums = {0};
    for (long long value : a) {
        int size = sums.size();
        for (int i = 0; i < size; i++) {
            sums.push_back((sums[i] + value) % m);
        }
    }
    return sums;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long m;
    cin >> n >> m;

    vector<long long> a(n);
    for (auto& value : a) cin >> value;

    vector<long long> left(a.begin(), a.begin() + n / 2);
    vector<long long> right(a.begin() + n / 2, a.end());

    vector<long long> leftSums = subsetSumsMod(left, m);
    vector<long long> rightSums = subsetSumsMod(right, m);

    sort(leftSums.begin(), leftSums.end());

    long long answer = 0;
    for (long long sum : rightSums) {
        answer = max(answer, sum);

        // Largest left sum with sum + leftSum < m
        auto it = lower_bound(leftSums.begin(), leftSums.end(), m - sum);
        if (it != leftSums.begin()) {
            --it;
            answer = max(answer, sum + *it);
        }
    }

    cout << answer << '\n';
    return 0;
}
