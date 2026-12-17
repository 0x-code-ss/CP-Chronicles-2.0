
#include <bits/stdc++.h>
using namespace std;

int main() {
//   int t;
//     cin >>t;

//     while(t--) {
        double n,l;
        cin>>n>>l;
        vector<double> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a.begin(),a.end());
        double ma=a[0]-0;
        ma=max(ma,l-a[n-1]);
        for(int i=1;i<n;i++){
            ma=max(ma,(a[i]-a[i-1])/2.0);
        }
       
       cout<<fixed<<setprecision(15)<<ma<<endl;


}
    
//}