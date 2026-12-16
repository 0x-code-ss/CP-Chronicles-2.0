#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// Approach: Binary search the largest feasible minimum distance.
// In sorted order, skip each friend's forbidden interval and collect
// up to k distinct points from the uncovered gaps, including both ends.
// Time O(n log n + (n + k) log(x + 2)), space O(n + k).
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tests;
    cin >> tests;
    while (tests--) {
        int n, k, x;
        cin >> n >> k >> x;
        vector<int> a(n), points;
        for (int &p : a) cin >> p;
        sort(a.begin(), a.end());
        points.reserve(k);

        auto feasible = [&](int d) {
            points.clear();
            int next = 0;
            auto takeThrough = [&](int end) {
                while (next <= end && (int)points.size() < k)
                    points.push_back(next++);
            };
            for (int p : a) {
                takeThrough(p - d);
                if ((int)points.size() == k) return true;
                next = max(next, p + d);
            }
            takeThrough(x);
            return (int)points.size() == k;
        };

        int low = 0, high = x + 1;
        while (high - low > 1) {
            int mid = (low + high) / 2;
            if (feasible(mid)) low = mid;
            else high = mid;
        }
        feasible(low);
        for (int p : points) cout << p << ' ';
        cout << '\n';
    }
}
