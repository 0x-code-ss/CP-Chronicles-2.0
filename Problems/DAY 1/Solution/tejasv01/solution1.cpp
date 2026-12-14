/*
Approach:
For n == 2, no answer is possible since a[i] and b[i] already use both 1 and 2.
Otherwise, start with c = {1, 2, ..., n}.
If n == 3, just check all 6 permutations until one works.
If n >= 4, loop through each index i. If c[i] is equal to a[i] or b[i], find an
index j and swap c[i] with c[j] so that both positions become valid. At most 3
indices can fail this check, so a good j is always found in the first 4 steps.

Time Complexity: O(n) (inner loop breaks in at most 4 steps)
Space Complexity: O(n) (for vectors a, b, and c)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n == 2) {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<int> b(n);
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    vector<int> c(n);
    for (int i = 0; i < n; i++) {
        c[i] = i + 1;
    }
    if (n == 3) {
        do {
            if (c[0] != a[0] && c[0] != b[0] &&
                c[1] != a[1] && c[1] != b[1] &&
                c[2] != a[2] && c[2] != b[2]) break;
        } while (next_permutation(c.begin(), c.end()));
    } else {
        for (int i = 0; i < n; i++) {
            if (c[i] == a[i] || c[i] == b[i]) {
                for (int j = 0; j < n; j++) {
                    if (c[j] != a[i] && c[j] != b[i] &&
                        c[i] != a[j] && c[i] != b[j]) {
                        swap(c[i], c[j]);
                        break;
                    }
                }
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << c[i] << " ";
    }
    cout << endl;
}
