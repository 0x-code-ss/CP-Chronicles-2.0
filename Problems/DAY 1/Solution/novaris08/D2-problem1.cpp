/*
Approach:

For n==1, answer will be max of a[0], l-a[0].

For n>=2, sort the array in increasing order.
Since a lantern can light atmost d distances, hence,  between two lanterns, max value of d we need is (distance between them/2).
Hence, d is the maximum value of (a[i]-a[i-1])/2 across the entire array.
Edge cases:-for first and last index, there is only one lantern, thus d=max({a[0], l-a[last], d}).

Time Complexity=O(nlogn)-> due to sorting
Space COmplexity=O(1)
*/


#include<bits/stdc++.h>
using namespace std;

#define int long long
#define vip(a,b,n) for(int i=b;i<n;i++) cin>>a[i];
#define vi(a,n) vector<int> a(n)
#define ff(i,a,b) for(int i=a;i<b;i++)
#define all(x) x.begin(),x.end()

void solve(){
    int n,l;
    cin>>n>>l;
    vi(a,n); vip(a,0,n);
    sort(all(a));
    double diff=0;
    ff(i,1,n){
        diff=max(diff, double(a[i]-a[i-1])/2.0);
    }
    if(n==1){
        cout<<fixed<<setprecision(10)<<double(max(a[0], l-a[0]))<<endl;
        return;
    }
    double md=max(a[0], l-a[n-1]);
    cout<<fixed<<setprecision(10)<<max(md,diff)<<endl;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
