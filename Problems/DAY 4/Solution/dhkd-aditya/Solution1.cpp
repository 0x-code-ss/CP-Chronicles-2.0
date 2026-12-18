#include <bits/stdc++.h>
using namespace std;

/*
Approach:
Process the string two characters at a time.
Choose ')' at the odd position whenever both it and
the next fixed bracket keep the balance non-negative.
Otherwise, choose '('.
Add the balance after each character to the answer.

Time Complexity: O(n) per test case
Space Complexity: O(1) auxiliary space
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int balance = 0;
        long long ans = 0;

        for (int i = 0; i < n; i += 2) {
            if (balance >= 1 &&
                (s[i + 1] == '(' || balance >= 2)) {
                balance--;
            } else {
                balance++;
            }

            ans += balance;

            if (s[i + 1] == '(') {
                balance++;
            } else {
                balance--;
            }

            ans += balance;
        }

        cout << ans << '\n';
    }

    return 0;
}