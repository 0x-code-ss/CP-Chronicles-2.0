#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin>>s;
        int c1=0;
        s[0]='(';
        for(int i=1;i<n;i+=2){
            if(s[i]=='('){
                c1+=3;
            }else if(s[i]==')'){
                c1+=1;
            }
        }
        cout<<c1<<'\n';
    }
}
