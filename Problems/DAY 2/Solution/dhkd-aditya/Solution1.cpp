
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, l;
    cin >> n >> l;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr, arr + n);

    double ans = max(arr[0], l - arr[n - 1]) * 1.0;

    for(int i = 0; i < n - 1; i++) {
        ans = max(ans, (arr[i + 1] - arr[i]) / 2.0);
    }

    cout << fixed << setprecision(10) << ans << endl;

    return 0;
}

/*
Approach:
First, sort all lantern positions.

Calculate the distance from the street boundaries to the
nearest lantern.
Then calculate half the distance between every pair of
consecutive lanterns.
The maximum among these distances is the minimum required
light radius.

Time Complexity: O(n log n)
Space Complexity: O(n)
*/
