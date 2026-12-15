#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int>a(n+1),b(n+1),pos(n+1),g(n+1),ans(n+1),bad(n+1);

    for(int i=1;i<=n;i++){
        cin >> a[i];
    }

    for(int i=1;i<=n;i++){
        cin >> b[i];
        pos[b[i]]=i;
        g[a[i]]=b[i];
    }

    queue<pair<int,int>>qu;

    for(int i=1;i<=n;i++){
        ans[i]=g[g[a[i]]];

        if(ans[i]==a[i]){
            if(!bad[i]){
                qu.push({i,pos[a[i]]});
            }

            bad[pos[a[i]]]=1;
            bad[i]=1;
        }
    }

    while(qu.size()>1){
        auto p1=qu.front();
        qu.pop();

        auto p2=qu.front();
        qu.pop();

        swap(ans[p1.first],ans[p2.first]);
        swap(ans[p2.second],ans[p1.second]);

        bad[p1.first]=bad[p2.first]=0;
        bad[p1.second]=bad[p2.second]=0;
    }

    if(!qu.empty()){
        if(n==2){
            cout << "IMPOSSIBLE\n";
            return 0;
        }

        auto p=qu.front();
        int x1=0,x2=0;

        for(int i=1;i<=n;i++){
            if(!bad[i]){
                if(!x1) x1=i;
                else{
                    x2=i;
                    break;
                }
            }
        }

        swap(ans[p.first],ans[x1]);
        swap(ans[p.second],ans[x2]);
    }

    for(int i=1;i<=n;i++){
        cout << ans[i] << " ";
    }
    cout << '\n';
}
