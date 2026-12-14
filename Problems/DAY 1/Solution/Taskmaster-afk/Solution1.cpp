#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'
#define vi vector<int>
#define vpi vector<pair<int, int>>
#define vii vector<vector<int>>
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define read(v) for(auto &x : v) cin >> x
#define read1(v) for(int i = 1; i < (v).size(); ++i) { std::cin >> (v)[i]; }
#define show(v) for(auto &x : v) cout << x << " " 
#define pb push_back

const int mod = 1e9 + 7;

bool testcases = 0;

void solve(){
    int n;
    cin>>n;

    vi a(n),b(n);
    read(a);
    read(b);
    if (n == 2) {
        cout << "IMPOSSIBLE\n";
        return;
    }

    vi c(n);
    for (int i=0;i<n;i++) { 
        c[i]=i+1;
    }

    mt19937 rng(time(0));

    while(true) {
        shuffle(c.begin(),c.end(),rng);
        bool ok=true;
        for (int i = 0; i < n; i++) {
            if (c[i]==a[i] || c[i]==b[i]) {
                ok=false;
                break;
            }
        }
        if(ok) break;
    }
    show(c);
    cout<<endl;
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 1;
    if(testcases) cin >> test;
    while(test--){
        solve();
    }
    return 0;
}
/*Approach:
For n = 2, a[i] and b[i] already use up both values {1, 2} at each index,
so no valid third value is left and the answer is IMPOSSIBLE.
For n >= 3, a valid permutation always exists. Since a random permutation
avoids both a[i] and b[i] at every position with good probability, we keep
shuffling c until c[i] != a[i] and c[i] != b[i] for all i.

Time & Space Complexity:
Time Complexity: O(n)
Space Complexity: O(n)
*/
