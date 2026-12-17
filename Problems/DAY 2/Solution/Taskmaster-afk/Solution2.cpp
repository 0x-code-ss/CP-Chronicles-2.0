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
bool testcases = 1;

void solve(){
    int n, k, x;
    cin >> n >> k >> x;
    vi a(n);
    read(a);
    sort(all(a));
    int low = 0, high = x, best = 0;
    while(low <= high){
        int mid = low + (high - low) / 2;
        int count = 0;
        if(mid == 0){
            count = x + 1;
        } else {
            if(a[0]-mid> 0) count += a[0] - mid + 1;
            for(int i = 0; i + 1 < n; i++){
                int left = a[i] + mid;
                int right = a[i + 1] - mid;
                if(left <= right) count += right - left + 1;
            }
            if(a[n - 1] + mid <= x) count += x - (a[n - 1] + mid) + 1;
        }
        if(count >= k){
            best = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    vi result;
    if(best == 0){
        for(int i = 0; i < k; i++) result.pb(i);
    } else {
        for(int pos = 0; pos <= a[0] - best && (int)result.size() < k; pos++) result.pb(pos);
        for(int i = 0; i + 1 < n && (int)result.size() < k; i++){
            for(int pos = a[i] + best; pos <= a[i + 1] - best && (int)result.size() < k; pos++) result.pb(pos);
        }
        for(int pos = a[n - 1] + best; pos <= x && (int)result.size() < k; pos++) result.pb(pos);
    }
    for(int i = 0; i < k; i++) cout << result[i] << (i + 1 == k ? '\n' : ' ');
}

int32_t main(){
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
Sort the friend positions and binary search on the minimum allowed distance from any friend.
For a fixed distance mid > 0, each friend forbids [a[i] - mid + 1, a[i] + mid - 1], leaving
disjoint valid intervals [0, a[0] - mid], [a[i] + mid, a[i + 1] - mid], and [a[n - 1] + mid, x].
Count how many integer points lie in these intervals; if at least k exist, try a larger distance.
Once the maximum valid distance is found, collect the first k points from those intervals.

Time & Space Complexity:
Time Complexity: O(n log n + n log x + k) per test case
Space Complexity: O(n + k)
*/