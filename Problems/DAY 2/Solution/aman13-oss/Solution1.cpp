#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

/*
Approach:
Sort the lantern positions, calculate the distance
from both street ends to the nearest lantern, and
half of every gap between consecutive lanterns.
The maximum of these distances is the minimum
required light radius.

Time Complexity: O(n log n)
Space Complexity: O(n)
*/

int main() {
    int n;
    double l;
    cin >> n >> l;

    vector<double> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    double ans = max(a[0], l - a[n - 1]);

    for (int i = 1; i < n; i++) {
        double gap = (a[i] - a[i - 1]) / 2.0;
        ans = max(ans, gap);
    }

    cout << fixed << setprecision(10) << ans << endl;

    return 0;
}
