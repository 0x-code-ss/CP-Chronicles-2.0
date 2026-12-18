/*
 * Approach (Hinglish):
 * 1. Kolya ne string s ko kisi random k (0 se n-1) se left-shift kiya hai,
 *    toh saari n cyclic shifts equally likely hain.
 * 2. Jab Vasya ko t[0] pata chalta hai (maan lo char c hai), toh sirf wahi
 *    starting indices i valid bachte hain jahan s[i] == c.
 * 3. Ab Vasya optimally ek second position d (1 <= d < n) choose karega.
 *    Agar kisi shift i ke liye s[(i + d) % n] wala character baaki sab valid
 *    shifts mein repeat nahi hota (matlab freq == 1), toh Vasya k ko uniquely
 *    pehchan lega aur jeet jayega.
 * 4. Har starting character c ke liye, saare d check karke maximum unique
 *    characters ka count (best) nikal lo.
 * 5. Saare characters ke best counts ko sum karke n se divide kar do:
 *    probability = total_winning_shifts / n.
 *
 * Time Complexity: O(n^2)  (since n <= 5000, n^2 ~ 2.5e7 easily passes in 2s)
 * Space Complexity: O(n)   (starting indices aur double string store karne ke liye)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    int n = (int)s.size();
    // Modulo avoid karne ke liye string ko double kar diya
    string ss = s + s;

    // Har character ('a' to 'z') ke saare starting indices store kar lo
    vector<int> pos[26];
    for (int i = 0; i < n; i++) {
        pos[s[i] - 'a'].push_back(i);
    }

    int winning_shifts = 0;

    for (int c = 0; c < 26; c++) {
        if (pos[c].empty()) continue;

        int best = 0;
        // Har offset d (1 se n-1) try karke dekho kaunsa sabse zyada unique chars deta hai
        for (int d = 1; d < n; d++) {
            int freq[26] = {0};
            for (int idx : pos[c]) {
                freq[ss[idx + d] - 'a']++;
            }

            int unique_cnt = 0;
            for (int ch = 0; ch < 26; ch++) {
                if (freq[ch] == 1) unique_cnt++;
            }

            if (unique_cnt > best) best = unique_cnt;
        }
        winning_shifts += best;
    }

    double ans = (double)winning_shifts / n;
    cout << fixed << setprecision(12) << ans << '\n';

    return 0;
}
