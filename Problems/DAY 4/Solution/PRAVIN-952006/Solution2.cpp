/*
 * Problem: CSES 1164 - Room Allocation
 * Link: https://cses.fi/problemset/task/1164
 *
 * Approach:
 * Sort all customers by arrival day while preserving their original index.
 * Maintain a min-heap of active rooms ordered by earliest departure day
 * (departure_day, room_id). For each arriving customer [a, b]:
 *   - If the earliest-finishing room has departure_day < a (strictly less,
 *     since two customers cannot share a room on the same day), reuse that
 *     room and push (b, room_id).
 *   - Otherwise, allocate a new room (++total_rooms) and push (b, total_rooms).
 * Store each customer's assigned room at their original index and print the
 * minimum number of rooms followed by the room assignments.
 *
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 */

#include <algorithm>
#include <functional>
#include <iostream>
#include <queue>
#include <tuple>
#include <utility>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<tuple<int, int, int>> customers(n);
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        customers[i] = {a, b, i};
    }

    sort(customers.begin(), customers.end());

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> ans(n);
    int total_rooms = 0;

    for (const auto& [a, b, idx] : customers) {
        if (!pq.empty() && pq.top().first < a) {
            int room = pq.top().second;
            pq.pop();
            ans[idx] = room;
            pq.push({b, room});
        } else {
            ++total_rooms;
            ans[idx] = total_rooms;
            pq.push({b, total_rooms});
        }
    }

    cout << total_rooms << '\n';
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << (i + 1 == n ? '\n' : ' ');
    }
    return 0;
}
