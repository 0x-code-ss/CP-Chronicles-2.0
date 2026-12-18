/* 1. Har segment i ke exist karne ki probability P_i = p_i / q_i hai, aur na
 *    exist karne ki probability (1 - P_i) = (q_i - p_i) / q_i hai.
 * 2. Sabse pehle base = product of (1 - P_i) for all i calculate kar lo
 *    (matlab koi bhi segment exist nahi karta).
 * 3. Ab agar hum chahte hain ki sirf ek chosen set S ke segments exist karein
 *    jo [1, m] ko bina overlap ke exactly cover karein, toh uski probability:
 *      base * product( P_i / (1 - P_i) ) for i in S.
 * 4. Isliye har segment ko ek weight assign kar do:
 *      w_i = p_i / (q_i - p_i) mod 998244353.
 * 5. Simple 1D DP lagao:
 *      dp[r] = sum of product of weights to cover cells [1..r] with no overlap.
 *      dp[0] = 1
 *      For each segment ending at r (starting at l):
 *          dp[r] = (dp[r] + dp[l - 1] * w_i) % MOD
 * 6. Final answer = (dp[m] * base) % MOD.
 *
 * Time Complexity: O(n + m + n * log(MOD))  (modular inverse har segment ke liye)
 * Space Complexity: O(n + m)                (DP array aur adjacency list ke liye)
 */

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;

long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp >>= 1;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, MOD - 2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    // adj[r] stores pairs of {l, weight} for all segments ending at r
    vector<vector<pair<int, long long>>> adj(m + 1);
    long long base_prob = 1;

    for (int i = 0; i < n; i++) {
        int l, r;
        long long p, q;
        cin >> l >> r >> p >> q;

        long long inv_q = modInverse(q);
        long long not_exist = ((q - p) % MOD) * inv_q % MOD;
        base_prob = (base_prob * not_exist) % MOD;

        // Weight w_i = P_i / (1 - P_i) = p / (q - p)
        long long w = (p % MOD) * modInverse((q - p) % MOD) % MOD;
        adj[r].push_back({l, w});
    }

    vector<long long> dp(m + 1, 0);
    dp[0] = 1;

    for (int r = 1; r <= m; r++) {
        for (auto &seg : adj[r]) {
            int l = seg.first;
            long long w = seg.second;
            dp[r] = (dp[r] + dp[l - 1] * w) % MOD;
        }
    }

    long long ans = (dp[m] * base_prob) % MOD;
    cout << ans << '\n';

    return 0;
}
