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
        for(int i=1;i<=n-2;i++){
            cout<<i<<" "<<i<<'\n';
        }
        cout<<n<<" "<<n<<'\n'<<n-1<<" "<<n<<'\n';
        cout<<'\n';

    }
}