#include <bits/stdc++.h>
using namespace std;

// Approach: the undecided people always go to candidate 1, so just add c to a[0].
// the current winner (max votes, smallest index on a tie) needs 0 exclusions.
// for any other candidate i, everyone before i has to go: if someone before i stays,
// they get all the undecided votes and i gets nothing extra, which can't help.
// after removing all i - 1 of them, i is the lowest number left and gets
// a[0] + ... + a[i] (c is already in a[0]).
// if that is >= the max of the candidates after i then i wins (ties go to i),
// otherwise also remove the biggest one after i, its fans go to i and i wins for sure.
// Time complexity: O(n) per test, using prefix sums and suffix max
// Space complexity: O(n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        long long c;
        cin >> n >> c;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        a[0] += c;

        int winner = 0;
        for (int i = 1; i < n; i++)
            if (a[i] > a[winner]) winner = i;

        // sufMax[i] = max of a[i..n-1]
        vector<long long> sufMax(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) sufMax[i] = max(sufMax[i + 1], a[i]);

        long long pre = 0;
        for (int i = 0; i < n; i++) {
            pre += a[i];
            int ans;
            if (i == winner) ans = 0;
            else if (pre >= sufMax[i + 1]) ans = i;
            else ans = i + 1;
            cout << ans << " ";
        }
        cout << "\n";
    }
    return 0;
}
