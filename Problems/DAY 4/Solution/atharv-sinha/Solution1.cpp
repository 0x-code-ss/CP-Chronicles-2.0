#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    ll ans = 0;
    stack<int> st;

    for (int i = 0; i < n; i++)
    {
        if (s[i] == '(' || (s[i] == '_' && st.empty()))
        {
            st.push(i);
        }
        else
        {
            ans += i - st.top();
            st.pop();
        }
    }

    cout << ans << '\n';
}

/*
Time Complexity: O(n) per test case
Each character is processed once, and each index is pushed
and popped from the stack at most once.

Space Complexity: O(n) per test case
The stack can store at most O(n) indices.
*/
/*
Intuition:
The problem can be approached using a stack, similar to
Previous Greater Element / monotonic stack problems.

We maintain the indices of unmatched opening brackets.

- If we encounter '(', push its index.
- If we encounter '_':
    - If the stack is empty, it must become '('.
    - Otherwise, make it ')' and match it with the
      most recent unmatched opening bracket.
- If we encounter ')', match it with the most recent
  unmatched opening bracket.

Since we want to minimize the total distance between
matching brackets, we close an available opening bracket
at the earliest possible position.
*/
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}