#include <iostream>
#include <string>
#include <stack>

using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    long long ans = 0;
    stack<int> st;

    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            st.push(i);
        } else if (s[i] == ')') {
            ans += i - st.top();
            st.pop();
        } else {
            if (!st.empty()) {
                ans += i - st.top();
                st.pop();
            } else {
                st.push(i);
            }
        }
    }

    cout << ans << '\n';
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
