#include <bits/stdc++.h>
using namespace std;

// Approach: sort the customers by arrival day. keep a min heap of (departure day, room)
// for the rooms that are in use.
// when a customer comes, if the room that frees up earliest has departure < arrival,
// give that room to them, otherwise open a new room.
// the number of rooms opened is the answer (it equals the max number of people staying
// on the same day, and we never open a room unless all rooms are busy).
// Time complexity: O(n log n)
// Space complexity: O(n)

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    vector<array<int, 3>> v(n); // arrival, departure, index
    for (int i = 0; i < n; i++) {
        cin >> v[i][0] >> v[i][1];
        v[i][2] = i;
    }
    sort(v.begin(), v.end());

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> room(n);
    int rooms = 0;
    for (int i = 0; i < n; i++) {
        int a = v[i][0], b = v[i][1], id = v[i][2];
        if (!pq.empty() && pq.top().first < a) {
            int r = pq.top().second;
            pq.pop();
            room[id] = r;
        } else {
            rooms++;
            room[id] = rooms;
        }
        pq.push({b, room[id]});
    }

    cout << rooms << "\n";
    for (int i = 0; i < n; i++) cout << room[i] << " ";
    cout << "\n";
    return 0;
}
