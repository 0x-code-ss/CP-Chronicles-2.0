#include <bits/stdc++.h>
using namespace std;
#define int long long

// Approach: Choose the missing odd-position brackets greedily to minimize matching distances.
// Each fixed even-position ')' contributes 1, while '(' contributes 3 to the minimum cost.
// Time Complexity: O(n) per test case.
// Space Complexity: O(n) for storing the input string.

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin>>s;
        int c1=0;
        s[0]='(';
        for(int i=1;i<n;i+=2){
            if(s[i]=='('){
                c1+=3;
            }else if(s[i]==')'){
                c1+=1;
            }
        }
        cout<<c1<<'\n';
    }
}
