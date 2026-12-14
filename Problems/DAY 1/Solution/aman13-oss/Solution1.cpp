
#include <iostream>
#include <vector>
using namespace std;

/*
Approach:
First, create a position array to store the indices of elements
in permutation a. Then construct a new permutation q using
q[i] = pos[b[i]].

Find cycles in q using a visited array. For cycles of length
3 or more, assign each element the element two positions ahead.
Handle cycles of length 2 separately by connecting multiple
2-cycles or combining one 2-cycle with a longer cycle.

Finally, construct the answer using c[i] = a[f[i]].
If n = 2, print IMPOSSIBLE.

Time Complexity: O(n)
Space Complexity: O(n)
*/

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

    vector<int> q(n), f(n);

    for (int i = 0; i < n; i++) {
        q[i] = pos[b[i]];
    }

    vector<bool> visited(n, false);

    vector<vector<int>> twoCycles, longCycles;

    // Find cycles
    for (int i = 0; i < n; i++) {

        if (visited[i]) continue;

        vector<int> cycle;
        int x = i;

        while (!visited[x]) {
            visited[x] = true;
            cycle.push_back(x);
            x = q[x];
        }

        if (cycle.size() == 2) {
            twoCycles.push_back(cycle);
        }
        else {
            longCycles.push_back(cycle);
        }
    }

    // Handle cycles of length >= 3
    for (auto &cycle : longCycles) {

        int sz = cycle.size();

        for (int i = 0; i < sz; i++) {
            f[cycle[i]] = cycle[(i + 2) % sz];
        }
    }

    // Handle multiple 2-cycles
    if (twoCycles.size() >= 2) {

        int m = twoCycles.size();

        for (int i = 0; i < m; i++) {

            int next = (i + 1) % m;

            int x = twoCycles[i][0];
            int y = twoCycles[i][1];

            f[x] = twoCycles[next][0];
            f[y] = twoCycles[next][1];
        }
    }

    // Handle exactly one 2-cycle
    else if (twoCycles.size() == 1) {

        vector<int> order;

        order.push_back(twoCycles[0][0]);
        order.push_back(longCycles[0][0]);
        order.push_back(twoCycles[0][1]);

        for (int i = (int)longCycles[0].size() - 1; i >= 1; i--) {
            order.push_back(longCycles[0][i]);
        }

        int sz = order.size();

        for (int i = 0; i < sz; i++) {
            f[order[i]] = order[(i + 1) % sz];
        }
    }

    // Construct final permutation
    for (int i = 0; i < n; i++) {
        cout << a[f[i]] << " ";
    }

    cout << '\n';

    return 0;
}
