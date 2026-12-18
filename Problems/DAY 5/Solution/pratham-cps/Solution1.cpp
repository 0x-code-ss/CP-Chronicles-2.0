#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    double a,b,c,d,x,y,z;
    cin>>a>>b>>c>>d;

    x=a/b;
    y=1.0-x;
    z=1.0-(c/d);
    cout<<fixed<<setprecision(12)<<x/(1.0-(y*z))<<'\n';
}
