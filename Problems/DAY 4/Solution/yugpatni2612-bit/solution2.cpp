#include <bits/stdc++.h>

using namespace std;

/*
 * Approch (Approach):
 * hm phle sare customers ko unke arrival day ke hisab se sort kr dnge (original index bhi save rkhenge).
 * fir ek min-heap (priority_queue) rakhnge jo {departure_day, room_number} store krega.
 * - har customer ke liye check krnge ki sbse jldi khali hone wala room (heap ka top)
 *   uske arrival day se PHLE khali ho rha h kya (dep < arr).
 * - agr haan, to wahi room reuse kr lo (pop kro, same room number assign kro, or nayi departure push kro).
 * - agr nhi, to ek naya room banana pdega (rooms++), usko assign kro or heap me push kr do.
 * - last me total rooms or original order me room numbers print kr do.
 *
 * Time Complexcity: O(n log n) sorting or priority_queue operations ke liye.
 * Space Complexcity: O(n) customers, answer array or heap store krne ke liye.
 */

struct Customer {
    int arr;
    int dep;
    int idx;
};

int main() {
    
    int n;
    cin >> n;

    vector<Customer> customers(n);
    for (int i = 0; i < n; ++i) {
        cin >> customers[i].arr >> customers[i].dep;
        customers[i].idx = i;
    }

    // arrival day ke hisab se sort kr do
    sort(customers.begin(), customers.end(), [](const Customer& a, const Customer& b) {
        if (a.arr != b.arr) return a.arr < b.arr;
        return a.dep < b.dep;
    });

    // min-heap: {departure_day, room_number}
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> ans(n);
    int rooms = 0;

    for (const auto& c : customers) {
        if (!pq.empty() && pq.top().first < c.arr) {
            // purana room khali h, wahi use kr lo
            int roomNo = pq.top().second;
            pq.pop();
            ans[c.idx] = roomNo;
            pq.push({c.dep, roomNo});
        } else {
            // koi room khali nhi, naya room de do
            rooms++;
            ans[c.idx] = rooms;
            pq.push({c.dep, rooms});
        }
    }

    cout << rooms << '\n';
    for (int i = 0; i < n; ++i) {
        cout << ans[i] << (i + 1 == n ? '\n' : ' ');
    }

    return 0;
}