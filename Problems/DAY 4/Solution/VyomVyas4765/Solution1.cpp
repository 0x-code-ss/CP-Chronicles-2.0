#include <bits/stdc++.h>
using namespace std;

// Approach: the cost is the sum of (close pos - open pos) over all pairs, so we want
// every bracket to get closed as soon as possible.
// go left to right with a stack of positions of unmatched '('.
// for a '_' : if the stack has something, put ')' and close the latest '(',
// otherwise we have to put '('. the even positions are fixed, so just push or pop.
// the input is guaranteed to have at least one answer so the stack is never empty on ')'.
// Time complexity: O(n) per test
// Space complexity: O(n)

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        stack<int> st;
        long long cost = 0;
        for (int i = 0; i < n; i++) {
            char ch = s[i];
            if (ch == '_') {
                if (st.empty()) ch = '(';
                else ch = ')';
            }
            if (ch == '(') {
                st.push(i);
            } else {
                cost += i - st.top();
                st.pop();
            }
        }
        cout << cost << "\n";
    }
    return 0;
}
