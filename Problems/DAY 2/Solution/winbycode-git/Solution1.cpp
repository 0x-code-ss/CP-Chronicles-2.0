#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long l;
    cin >> n >> l;

    vector<long long> a(n);

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    double max_radius = max((double)a[0], (double)(l - a[n - 1]));
    for (int i = 0; i < n - 1; ++i) {
        double half_gap = (a[i + 1] - a[i]) / 2.0;

        if (half_gap > max_radius) {
            max_radius = half_gap;
        }
    }
    cout << fixed << setprecision(10) << max_radius << "\n";

    return 0;
}

/*

 Approach:
    Sort the lantern positions in increasing order.
    Calculate the distance from the starting point to the first lantern
    and from the last lantern to the ending point.
    Find the maximum half-gap between consecutive lanterns.

    
Time Complexity:
O(n log n) - Sorting the lantern positions.

Space Complexity:
O(n) - Storing the lantern positions in a vector.
*/
