//approach: generate subset sums modulo m for
//both halves and find the best pair using binary search
//time complexity: O(n*2^(n/2))
//space complexity: O(2^(n/2))

#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    long long m;
    cin>>n>>m;
    vector<long long> a(n);
    for(int i=0;i<n;i++)
        cin>>a[i];

    vector<long long> l={0},r={0};
    for(int i=0;i<n/2;i++){
        int sz=l.size();
        for(int j=0;j<sz;j++)
            l.push_back((l[j]+a[i])%m);
    }
    for(int i=n/2;i<n;i++){
        int sz=r.size();
        for(int j=0;j<sz;j++)
            r.push_back((r[j]+a[i])%m);
    }
    sort(r.begin(),r.end());
    long long ans=0;
    for(long long s:l){
        auto it=upper_bound(r.begin(),r.end(),m-1-s);
        if(it!=r.begin()){
            it--;
            ans=max(ans,s+*it);
        }
    }
    cout<<ans<<endl;
}