#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

// Approach: Enumerate subset sums independently for each half.
// Scan sorted lists from opposite ends, multiplying the frequencies
// of complementary sums so duplicate values count as distinct choices.
// Time O(n * 2^(n/2)), space O(2^(n/2)).
vector<ll> sums(int count) {
    vector<ll> result{0};
    result.reserve(1 << count);
    while (count--) {
        ll value;
        cin >> value;
        int size = result.size();
        for (int i = 0; i < size; ++i)
            result.push_back(result[i] + value);
    }
    sort(result.begin(), result.end());
    return result;
}

int main() {
    int n;
    ll target;
    cin >> n >> target;
    auto a = sums(n / 2);
    auto b = sums(n - n / 2);
    int i = 0, j = (int)b.size() - 1;
    ll answer = 0;
    while (i < (int)a.size() && j >= 0) {
        ll sum = a[i] + b[j];
        if (sum < target) ++i;
        else if (sum > target) --j;
        else {
            int start = i, end = j;
            while (i < (int)a.size() && a[i] == a[start]) ++i;
            while (j >= 0 && b[j] == b[end]) --j;
            answer += 1LL * (i - start) * (end - j);
        }
    }
    cout << answer << '\n';
}
