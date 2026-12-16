#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

    ll n,l;
    cin>>n>>l;

    vector<ll> a(n);

    for(int i=0;i<n;i++) cin>>a[i];

    sort(a.begin(),a.end());

    // Approach: Sort the lantern positions and find the maximum
    // distance that must be covered by the radius of a lantern.
    double ans=max(a[0],l-a[n-1]);

    for(int i=1;i<n;i++){
        ans=max(ans,(double)(a[i]-a[i-1])/2);
    }

    // Time Complexity: O(n log n)
    // Space Complexity: O(n)

    cout<<fixed<<setprecision(10)<<ans<<endl;

    return 0;
}
