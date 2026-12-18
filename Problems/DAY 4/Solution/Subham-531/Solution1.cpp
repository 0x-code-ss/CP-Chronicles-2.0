// Approach: Use stack for unmatched opening brackets.
// For blank, open if stack empty else close latest opening.
// Time Complexity: O(n) per test case
// Space Complexity: O(n)
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        vector<int> st;
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            char c = s[i];
            if (c == '_') {
                c = st.empty() ? '(' : ')';
            }
            if (c == '(') {
                st.push_back(i);
            } else {
                ans += i - st.back();
                st.pop_back();
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
