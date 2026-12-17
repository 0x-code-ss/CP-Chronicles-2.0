/*
Approach:
Sort customers by arrival day using {arrival, departure, index}.
Keep a min-heap of {departure_day, room_number}.
If the earliest departure is strictly before the current arrival, reuse that room;
otherwise, give the customer a new room.

Time Complexity: O(n log n)
Space Complexity: O(n)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<array<int, 3>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i][0] >> v[i][1];
        v[i][2] = i;
    }

    sort(v.begin(), v.end());

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> ans(n);
    int k = 0;

    for (auto &c : v) {
        int a = c[0], b = c[1], id = c[2];

        if (!pq.empty() && pq.top().first < a) {
            int r = pq.top().second;
            pq.pop();
            ans[id] = r;
            pq.push({b, r});
        } else {
            k++;
            ans[id] = k;
            pq.push({b, k});
        }
    }

    cout << k << endl;
    for (int i = 0; i < n; i++) {
        if (i) cout << " ";
        cout << ans[i];
    }
    cout << endl;

    return 0;
}
