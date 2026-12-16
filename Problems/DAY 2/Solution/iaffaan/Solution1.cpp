#include <algorithm>
#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;

// Approach: The endpoints need the full gap to the nearest lantern.
// Between consecutive lanterns the midpoint needs half their distance.
// Time O(n log n), space O(n).
int main() {
    int n, length;
    cin >> n >> length;
    vector<int> a(n);
    for (int &x : a) cin >> x;
    sort(a.begin(), a.end());

    double radius = max(a.front(), length - a.back());
    for (int i = 1; i < n; ++i)
        radius = max(radius, (a[i] - a[i - 1]) / 2.0);
    cout << fixed << setprecision(10) << radius << '\n';
}
