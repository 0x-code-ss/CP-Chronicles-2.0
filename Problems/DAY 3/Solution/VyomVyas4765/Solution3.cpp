#include <bits/stdc++.h>
using namespace std;

// Approach: every path has 2n - 2 moves, so trying all paths is about 2^38, too slow.
// every path crosses the anti diagonal (cells with i + j == n - 1) exactly once,
// so split each path there (meet in the middle).
// first half: go from (0,0) moving down/right until the diagonal and store how many
// paths reach diagonal cell (i, n-1-i) with each xor value (diagonal cell included).
// second half: go back from (n-1,n-1) moving up/left until the diagonal, xor without
// the diagonal cell. the whole path xor is 0 exactly when both halves have the same
// xor, so add cnt[i][x] for every second half path.
// Time complexity: O(2^(n-1) * log) since each half has 2^(n-1) paths, plus map lookups
// Space complexity: O(2^(n-1)) for the maps

int n;
int a[20][20];
map<int, long long> cnt[20];
long long ans = 0;

void goFront(int i, int j, int x) {
    x ^= a[i][j];
    if (i + j == n - 1) {
        cnt[i][x]++;
        return;
    }
    goFront(i + 1, j, x);
    goFront(i, j + 1, x);
}

void goBack(int i, int j, int x) {
    if (i + j == n - 1) {
        // diagonal cell was already counted in the first half
        if (cnt[i].count(x)) ans += cnt[i][x];
        return;
    }
    x ^= a[i][j];
    goBack(i - 1, j, x);
    goBack(i, j - 1, x);
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    goFront(0, 0, 0);
    goBack(n - 1, n - 1, 0);

    cout << ans << endl;
    return 0;
}
