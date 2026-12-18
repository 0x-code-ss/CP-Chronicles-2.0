#include <bits/stdc++.h>
using namespace std;
// Approach:
// The even positions are given, and I have to fill the '_' at odd positions.
// I go left to right and keep a stack of positions of open brackets.
// At a '_', if the stack is empty I put '(', otherwise I put ')'
// so that every bracket gets closed as early as possible.
// When I close a bracket, I add (current index - index of its '(') to the cost.
// Closing early keeps every pair short, so the total cost is the minimum.
//
// Time Complexity: O(n) for each test case
// Space Complexity: O(n) for the stack


int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        stack<int> st;        // positions of unmatched '('
        long long cost = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '_') {
                if (st.empty()) s[i] = '(';   // nothing to close, so open
                else            s[i] = ')';   // close as early as possible
            }
            if (s[i] == '(') {
                st.push(i);
            } else {
                cost += i - st.top();         // distance between the pair
                st.pop();
            }
        }
        cout << cost << "\n";
    }
    return 0;
}