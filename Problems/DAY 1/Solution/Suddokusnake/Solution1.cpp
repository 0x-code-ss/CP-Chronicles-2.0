#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n), b(n), pos(n + 1);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        pos[a[i]] = i;
    }
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }

    if (n == 2) {
        cout << "IMPOSSIBLE\n";
        return 0;
    }

    vector<int> c(n);
    vector<bool> used(n, false);
    vector<vector<int>> small, big;

    for (int i = 0; i < n; i++) {
        if (!used[i]) {
            vector<int> cyc;
            int cur = i;
            while (!used[cur]) {
                used[cur] = true;
                cyc.push_back(cur);
                cur = pos[b[cur]];
            }
            if (cyc.size() == 2) {
                small.push_back(cyc);
            } else {
                big.push_back(cyc);
            }
        }
    }

    while (small.size() >= 2) {
        vector<int> x = small.back();
        small.pop_back();
        vector<int> y = small.back();
        small.pop_back();

        c[x[0]] = a[y[0]];
        c[y[0]] = a[x[1]];
        c[x[1]] = a[y[1]];
        c[y[1]] = a[x[0]];
    }

    if (!small.empty()) {
        vector<int> x = small[0];
        vector<int> y = big[0];
        big[0] = {x[0], y[0], x[1]};
        for (int i = 1; i < (int)y.size(); i++) {
            big[0].push_back(y[i]);
        }
    }

    for (auto &cyc : big) {
        int m = cyc.size();
        for (int i = 0; i < m; i++) {
            c[cyc[i]] = b[cyc[(i + 1) % m]];
        }
    }

    for (int i = 0; i < n; i++) {
        cout << c[i] << " ";
    }
    cout << "\n";

    return 0;
}

/*
Approach:
For n = 2, no valid third value exists so output IMPOSSIBLE.
For n >= 3, decompose the mapping a[i] -> b[i] into disjoint index cycles.
Pair up 2-cycles into 4-cycles, merge any leftover 2-cycle into a cycle of length >= 3,
and shift every resulting >= 3-cycle by one step so c[i] differs from both a[i] and b[i].

Time Complexity: O(n) time, O(n) space.
*/
