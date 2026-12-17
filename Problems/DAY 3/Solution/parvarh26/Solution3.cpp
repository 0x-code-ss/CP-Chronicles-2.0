#include <bits/stdc++.h>
using namespace std;

// Approach: Meet in the Middle across the main anti-diagonal (i + j == n - 1).
// DFS forward from (0, 0) storing path XOR counts at each diagonal cell dp[i][j],
// then DFS backward from (n - 1, n - 1) and match XOR parity (`xr ^ a[i][j]`)
// at the shared diagonal cell so total path XOR equals 0.
// Time Complexity: O(n * 2^n) average
// Space Complexity: O(n * 2^n)
using ll = long long;

int n;
ll a[20][20];
unordered_map<ll, ll> dp[20][20];
ll ans = 0;

void dfs1(int i, int j, ll xr) {
    if (i + j == n - 1) {
        dp[i][j][xr]++;
        return;
    }

    if (i + 1 < n) dfs1(i + 1, j, xr ^ a[i + 1][j]);
    if (j + 1 < n) dfs1(i, j + 1, xr ^ a[i][j + 1]);
}

void dfs2(int i, int j, ll xr) {
    if (i + j == n - 1) {
        ans += dp[i][j][xr ^ a[i][j]];
        return;
    }

    if (i > 0) dfs2(i - 1, j, xr ^ a[i - 1][j]);
    if (j > 0) dfs2(i, j - 1, xr ^ a[i][j - 1]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    dfs1(0, 0, a[0][0]);
    dfs2(n - 1, n - 1, a[n - 1][n - 1]);

    cout << ans << '\n';

    return 0;
}
