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
    int n,l;
    cin>>n>>l;
    vi a(n);
    read(a);
    sort(all(a));
    double ans=max((double)a[0],(double)l-a[n-1]);
    for(int i=1;i<n;i++){
        ans=max(ans,(double)(a[i]-a[i-1])/2);
    }
    cout<<fixed<<setprecision(10)<<ans<<endl;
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
/*Approach:
Sort the lantern positions in non-decreasing order. To light the entire street [0, l],
the radius d must cover the distance from 0 to the first lantern (a[0]), the distance
from the last lantern to l (l - a[n - 1]), and half the distance between every pair
of adjacent lanterns ((a[i + 1] - a[i]) / 2.0). Taking the maximum of these values
gives the minimum required radius.

Time & Space Complexity:
Time Complexity: O(n log n)
Space Complexity: O(n)
*/