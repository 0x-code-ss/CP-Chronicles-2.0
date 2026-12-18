#include <iostream>
#include <stack>
#include <string>

using namespace std;

/*
 
 * hm string pe left se right jaenge or ek stack rakhnge jo unmathed '(' ke index store krega.
 * - jaha pe bhi '_' milega, agr stack me koi '(' pada hai to turant ')' rakh ke usko close kr dnge.
 *   jldi close krne se brackets ke bich ka distance km hoga or cost minimum aaygi.
 * - agr stack khali hai '_' pe, to '(' rakhna hi pdega or uska index stack me push kr dnge.
 * - agr phle se '(' hai to sidha index push kr do.
 * - agr ')' hai to top wala '(' pop kro or (i - st.top()) cost me add kr do.
 *
 * Time Complexcity: O(n) har test case ke liye (kyuki har index ek bar hi push/pop ho rha).
 * Space Complexcity: O(n) stack or string store krne ke liye.
 */

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    stack<int> st;
    long long cost = 0;

    for (int i = 0; i < n; ++i) {
        if (s[i] == '_') {
            if (!st.empty()) {
                // stack khali nhi h to ')' lga ke close kr do
                cost += (i - st.top());
                st.pop();
            } else {
                // khali h to '(' lga do or index push kro
                st.push(i);
            }
        } else if (s[i] == '(') {
            st.push(i);
        } else { // s[i] == ')'
           
            cost += (i - st.top());
            st.pop();
        }
    }

    cout << cost << '\n';
}

int main() {
    

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}