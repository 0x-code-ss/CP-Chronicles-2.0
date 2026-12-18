#include <bits/stdc++.h>
using namespace std;

int n;
vector<vector<long long>> a;
vector<unordered_map<long long, long long>> fromStart, fromEnd;

void dfsStart(int i, int j, long long xr) {
    xr ^= a[i][j];
    if (i + j == n - 1) {
        fromStart[i][xr]++;
        return;
    }
    if (i + 1 < n) dfsStart(i + 1, j, xr);
    if (j + 1 < n) dfsStart(i, j + 1, xr);
}

void dfsEnd(int i, int j, long long xr) {
    xr ^= a[i][j];
    if (i + j == n - 1) {
        fromEnd[i][xr]++;
        return;
    }
    if (i - 1 >= 0) dfsEnd(i - 1, j, xr);
    if (j - 1 >= 0) dfsEnd(i, j - 1, xr);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    a.assign(n, vector<long long>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    fromStart.assign(n, {});
    fromEnd.assign(n, {});

    dfsStart(0, 0, 0);
    dfsEnd(n - 1, n - 1, 0);

    long long answer = 0;

    for (int i = 0; i < n; i++) {
        int j = n - 1 - i;
        for (auto& [xr, count] : fromStart[i]) {
            long long need = xr ^ a[i][j];
            auto it = fromEnd[i].find(need);
            if (it != fromEnd[i].end()) {
                answer += count * it->second;
            }
        }
    }

    cout << answer << '\n';
    return 0;
}
