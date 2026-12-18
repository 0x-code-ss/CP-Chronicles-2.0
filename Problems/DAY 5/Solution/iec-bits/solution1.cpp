/*Approach:
SmallR shoots first with probability p=a/b.
Zanoes shoots with probability q=c/d.
If both miss, probability is 1-p(e).
so,i use the infinite geometric series formula to calculatem the probability that SmallR eventually wins.

Time Complexity: O(1).
Space Complexity: O(1)*/

#include <bits/stdc++.h>
using namespace std;

int main() {
//    int t;
//      cin >>t;
//     while(t--) {
       
    double a,b,c,d;
    cin>>a>>b>>c>>d;
    double p=1.0-a/b;
    double q=1.0-c/d;
    double ans=(a/b)/(1.0-(p*q));
    cout<<fixed<<setprecision(15)<<ans<<endl;
    
    
}


