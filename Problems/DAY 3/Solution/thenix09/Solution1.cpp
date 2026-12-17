//approach:divide the array into two halves then
//generate subset sums and find matching pairs
//time complexity: O(n*2^(n/2))
//space complexity: O(2^(n/2))

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long x;
    cin>>n>>x;
    vector<long long> a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];
    vector<long long> l={0},r={0};
    for(int i=0;i<n/2;i++){
        int sz=l.size();
        for(int j=0;j<sz;j++)
            l.push_back(l[j]+a[i]);
    }
    for(int i=n/2;i<n;i++){
        int sz=r.size();
        for(int j=0;j<sz;j++)
            r.push_back(r[j]+a[i]);
    }
    sort(r.begin(),r.end());
    long long ans=0;
    for(long long s:l){
        ans+=upper_bound(r.begin(),r.end(),x-s)
            -lower_bound(r.begin(),r.end(),x-s);
    }
    cout<<ans<<endl;
}