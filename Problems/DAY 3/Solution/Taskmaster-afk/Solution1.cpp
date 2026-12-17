/*
Approach:
Split the array into two halves of sizes m1 = n / 2 and m2 = n - m1. Generate all
subset sums for the first half in s1 and for the second half in s2, sort s2, and
count subsets summing to x using upper_bound(x - s) - lower_bound(x - s) for each s in s1.

Time Complexity: O(n * 2^(n/2))
Space Complexity: O(2^(n/2))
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
bool testcases = 0;
void solve(){
    int n,x;
    cin>>n>>x;
    vi a(n);
    read(a);
    int m1=n/2,m2=n-m1;
    vi s1,s2;
    for(int i=0;i<(1<<m1);i++){
        int sum=0;
        for(int j=0;j<m1;j++){ 
            if(i&(1<<j)) sum+=a[j];
        }
        s1.pb(sum);
    }
    for(int i=0;i<(1<<m2);i++){
        int sum=0;
        for(int j=0;j<m2;j++) if(i&(1<<j)) { 
            sum+=a[m1+j]; 
        }
        s2.pb(sum);
    }
    sort(all(s2));
    int ans=0;
    for(int s:s1) {
        ans+=(upper_bound(all(s2),x-s)-lower_bound(all(s2),x-s));
    }
    cout<<ans<<endl;
}
int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test=1;
    if(testcases) cin>>test;
    while(test--) solve();
    return 0;
}
