
/*
 * Problem: Vanya and Lanterns
 *
 * Approach:
 * First, sort all lantern positions in increasing order.
 *
 * We need to consider three things:
 * 1. Distance from the beginning of the street (0) to the first lantern.
 * 2. Distance from the last lantern to the end of the street (l).
 * 3. Half the distance between every two consecutive lanterns.
 *
 * The required minimum radius is the maximum among these distances.
 *
 * Time Complexity: O(n log n), because sorting takes O(n log n).
 * Space Complexity: O(n), for storing the lantern positions.
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    long long l;
    cin >> n >> l;

    vector<long long> a(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    double ans = max((double)a[0], (double)(l - a[n - 1]));

    for (int i = 0; i < n - 1; i++)
    {
        double gap = (a[i + 1] - a[i]) / 2.0;
        ans = max(ans, gap);
    }

    cout << fixed << setprecision(10) << ans << '\n';

    return 0;
}
