// Problem: Codeforces 492B - Vanya and Lanterns
//
// Approach: Sort the lantern positions, then find the largest gap the light has to cover.
//  - Between two lanterns: both lanterns shine into the gap from opposite sides and meet
//    in the middle. Each one only needs to reach halfway, so the radius needed is gap / 2.
//  - At the two ends: the street starts at 0 and stops at l. Nothing lights those ends from
//    the outside, so a single lantern has to cover the whole distance alone. The radius
//    needed is a[0] at the start and l - a[n-1] at the end, with no halving.
// The answer is the largest of these three: the biggest middle gap / 2, a[0], and l - a[n-1].
//
// Time Complexity: O(n log n). Sorting is the slowest step. Finding the gaps after sorting
// is just one O(n) pass.
// Space Complexity: O(n), for the array of n lantern positions. Apart from that, it only
// keeps a few variables (the max gap and the answer).

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long l;
    cin >> n >> l;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    sort(a.begin(), a.end());

    long long maxGap = 0;
    for (int i = 0; i + 1 < n; i++)
        maxGap = max(maxGap, a[i + 1] - a[i]);

    double d = max({(double)a[0], (double)(l - a[n - 1]), maxGap / 2.0});
    cout << fixed << setprecision(10) << d << "\n";
    return 0;
}
