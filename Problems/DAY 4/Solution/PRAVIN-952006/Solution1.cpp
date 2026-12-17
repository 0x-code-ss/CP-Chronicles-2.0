/*
 * Problem: Codeforces 1997C - Even Positions
 * Link: https://codeforces.com/problemset/problem/1997/C
 *
 * Approach:
 * Every odd 1-based position (even 0-based index: 0, 2, 4, ...) is '_'.
 * To minimize the total distance sum(j - i) across all matched bracket pairs,
 * we should close an open bracket as early as possible (minimizing prefix balance
 * at every step). Using a stack of unmatched '(' indices:
 *   - On '_': if the stack is empty, place '(' and push its index; otherwise
 *     greedily place ')', pop the top index, and add (i - top) to the cost.
 *   - On '(': push its index.
 *   - On ')': pop the top index and add (i - top) to the cost.
 * Because every fixed even 1-based character is preceded by '_', whenever the
 * stack is empty at 2k we always place '(' there, guaranteeing the stack never
 * underflows on any fixed ')'.
 *
 * Time Complexity: O(n) per test case
 * Space Complexity: O(n) per test case
 */

#include <iostream>
#include <stack>
#include <string>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    stack<int> st;
    long long cost = 0;

    for (int i = 0; i < n; ++i) {
        if (s[i] == '_') {
            if (st.empty()) {
                st.push(i);
            } else {
                cost += i - st.top();
                st.pop();
            }
        } else if (s[i] == '(') {
            st.push(i);
        } else {
            cost += i - st.top();
            st.pop();
        }
    }

    cout << cost << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
