#include <bits/stdc++.h>
using namespace std;

// Approach:
// I sort all customers by arrival day and keep their original index
// so I can print the rooms in input order.
// I use a min-heap of (departure day, room number) for rooms in use.
// For each customer, if the room that gets free earliest has departure < arrival,
// I give that room to this customer. Otherwise I open a new room.
// Then I push (this customer's departure, room) into the heap.
// The number of rooms opened is the minimum needed.
//
// Time Complexity: O(n log n) for sorting and heap operations
// Space Complexity: O(n)

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<array<int,3>> c(n);               // {arrive, leave, index}
    for (int i = 0; i < n; i++) { cin >> c[i][0] >> c[i][1]; c[i][2] = i; }
    sort(c.begin(), c.end());
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq; // {leave, room}
    vector<int> ans(n);
    int rooms = 0;
    for (auto& [a, b, i] : c) {
        int room;
        if (!pq.empty() && pq.top().first < a) { room = pq.top().second; pq.pop(); }
        else room = ++rooms;
        ans[i] = room;
        pq.push({b, room});
    }
    cout << rooms << "\n";
    for (int x : ans) cout << x << " ";
    cout << "\n";
}