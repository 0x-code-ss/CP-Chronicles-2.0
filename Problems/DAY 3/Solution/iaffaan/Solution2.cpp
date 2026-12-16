#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>
using namespace std;

// Approach: Enumerate subset residues for both halves. For each left
// residue, find the largest right residue that avoids wrapping. Wrapping
// gives less than the left residue alone, and the empty subset gives 0.
// Time O(n * 2^(n/2)), space O(2^(n/2)).
vector<int> residues(int count, int mod) {
    vector<int> result{0};
    result.reserve(1 << count);
    while (count--) {
        int value;
        cin >> value;
        int size = result.size();
        for (int i = 0; i < size; ++i)
            result.push_back((result[i] + value) % mod);
    }
    return result;
}

int main() {
    int n, mod;
    cin >> n >> mod;
    auto left = residues(n / 2, mod);
    auto right = residues(n - n / 2, mod);
    sort(right.begin(), right.end());
    int best = 0;
    for (int x : left) {
        auto it = lower_bound(right.begin(), right.end(), mod - x);
        best = max(best, x + *prev(it));
    }
    cout << best << '\n';
}
