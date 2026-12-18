// Approach: Sort customers by arrival day. Use a min-heap of
// departure day and room number. Reuse a room if its departure
// day is before the current arrival, otherwise create a new room.
// Time Complexity: O(n log n)
// Space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

struct Customer {
    int arrival;
    int departure;
    int index;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<Customer> customers(n);
    for (int i = 0; i < n; i++) {
        cin >> customers[i].arrival >> customers[i].departure;
        customers[i].index = i;
    }

    sort(customers.begin(), customers.end(),
         [](const Customer& x, const Customer& y) {
             return x.arrival < y.arrival;
         });

    vector<int> answer(n);

    // Min-heap: {departure day, room number}
    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>> pq;

    int rooms = 0;

    for (auto& customer : customers) {
        int room;

        if (!pq.empty() && pq.top().first < customer.arrival) {
            room = pq.top().second;
            pq.pop();
        } else {
            room = ++rooms;
        }

        answer[customer.index] = room;
        pq.push({customer.departure, room});
    }

    cout << rooms << '\n';
    for (int room : answer) {
        cout << room << ' ';
    }
    cout << '\n';

    return 0;
}
