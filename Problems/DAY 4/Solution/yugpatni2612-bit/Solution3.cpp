#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

/*
 * Approch (Approach):
 * hmko har candidate i ke liye min candidates nikalne h jinhe exclude krne pe i jeet jaye.
 * - phle dekhte h ki agar koi exclude na ho to kon jeet rha h (winner = index with max votes,
 *   jaha undecided 'c' votes candidate 0 ko milte h). tie hone pe chota index jeetega.
 * - agr i khud winner h, to answer = 0 (kisi ko hatane ki zarurat nhi).
 * - agr i winner nhi h, to undecided votes i tk lane ke liye hmko i se phle ke sare
 *   candidates (0 se i-1 tak) ko exclude krna pdega. total votes of i ban jaenge:
 *   pref_sum[i] + c.
 * - iske baad agr ye total votes baaki bache hue max candidate (right side ke max a[j], j > i)
 *   se >= hai, to answer = i.
 * - nhi to ek or candidate (j > i jiske sabse jyada votes h) ko hatana pdega, to answer = i + 1.
 *
 * Time Complexcity: O(n) har test case ke liye (single pass max + prefix sum).
 * Space Complexcity: O(n) vector a[] store krne ke liye.
 */

void solve() {
    int n;
    long long c;
    cin >> n >> c;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    if (n == 1) {
        cout << 0 << '\n';
        return;
    }

    // max votes wali index nikalo (undecided 'c' candidate 0 ko jate h)
    int mx_idx = 0;
    long long mx_val = a[0] + c;
    long long raw_mx = a[0]; // bina c ke overall max
    for (int i = 1; i < n; ++i) {
        raw_mx = max(raw_mx, a[i]);
        if (a[i] > mx_val) {
            mx_val = a[i];
            mx_idx = i;
        }
    }

    long long pref = 0;
    for (int i = 0; i < n; ++i) {
        pref += a[i];
        if (i == mx_idx) {
            // ye phle se hi jeet rha h
            cout << 0;
        } else {
            // i se phle ke sare log (i candidates) exclude kr diye to votes = pref + c
            long long total = pref + c;
            if (total >= raw_mx) {
                cout << i;
            } else {
                // aage wale max candidate ko bhi hatana pdega
                cout << i + 1;
            }
        }
        cout << (i + 1 == n ? '\n' : ' ');
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}