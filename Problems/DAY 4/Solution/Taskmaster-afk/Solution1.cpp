/*
Approach:
Maintain the running bracket balance bal as we scan the string from left to right.
At even indices (0-indexed), place '(' at index 0 or when bal == 0, and greedily
place ')' whenever bal >= 1 to close the earliest possible open bracket while
keeping the prefix valid. At odd indices, update bal using the fixed character s[i].
Adding bal to cost at every index counts how many matched pairs span that position,
giving the minimum total cost.

Time Complexity: O(n) per test case
Space Complexity: O(n) for storing the input string s (O(1) auxiliary space)
*/

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define vi vector<int>
#define vpi vector<pair<int, int>>
#define vii vector<vector<int>>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define read(v) for(auto &x : v) cin >> x
#define read1(v) for(int i = 1; i < (v).size(); ++i) { std::cin >> (v)[i]; }
#define show(v) for(auto &x : v) cout << x << " " 
#define pb push_back

const int mod = 1e9 + 7;

bool testcases = 1;

struct Stack {
    vector<char> v;
    void push(char x) { v.push_back(x); }
    char pop() { char x = v.back(); v.pop_back(); return x; }
    char peek() { return v.back(); }
    bool empty() { return v.empty(); }
};   

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int bal=0;
    int cost=0;
    for(int i=0;i<n;i++){
        if(i%2==0){
            if(i==0) bal+=1;
            else if(bal>=1) bal-=1;
            else bal += 1;
        }
        else {
            if(s[i]=='(') bal+=1;
            else bal-=1;
        }
        cost+=bal;
    }
    cout<<cost<<endl;

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 1;
    if(testcases) cin >> test;
    while(test--){
        solve();
    }
    return 0;
}
