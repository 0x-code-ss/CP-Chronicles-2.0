#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    int n=s.size();
    map<char,vector<int>>mp;
    int ans=0;
    for(int i=0;i<n;i++){
        mp[s[i]].push_back(i);
    }
    for(auto &it:mp){
        int mx=0;
        auto &v=it.second;
        for(int p=2;p<=n;p++){
            map<char,int>freq;
            for(auto &k:v){
                freq[s[(k+p-1)%n]]++;
            }
            int temp=0;
            for(auto &x:freq){
                if(x.second==1){
                    temp++;
                }

            }
            mx=max(mx,temp);


        }
        ans+=mx;
    }
    cout<<fixed<<setprecision(15)<<ans/(n*1.0)<<'\n';
}
