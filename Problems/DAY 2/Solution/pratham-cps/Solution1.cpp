#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
        int n,l;
        cin >> n>>l;
        vector<int> a(n);
        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        sort(a.begin(),a.end());
        vector<double>dist;
        for(int i=1;i<n;i++){
            dist.push_back((a[i]-a[i-1])/2.0);
        }
        dist.push_back((a[0]-0));
        dist.push_back((l-a[n-1]));
       cout<<fixed<<setprecision(10)<<*max_element(dist.begin(),dist.end())<<'\n';
        
    
}