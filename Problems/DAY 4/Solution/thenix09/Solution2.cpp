//approach: Sorting customers by arrival time and
//reuse available rooms using a min-heap
// time Complexity: O(nlogn)
//space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<array<int,3>> a(n);
    vector<int> ans(n);
    for(int i=0;i<n;i++){
        cin>>a[i][0]>>a[i][1];
        a[i][2]=i;
    }
    sort(a.begin(),a.end());
    priority_queue<pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>> pq;

    int rooms=0;
    for(auto x:a){
        int room;
        if(!pq.empty() && pq.top().first<x[0]){
            room=pq.top().second;
            pq.pop();
        }
        else{
            room=++rooms;
        }
        ans[x[2]]=room;
        pq.push({x[1],room});
    }

    cout<<rooms<<"\n";
    for(int x:ans){
        cout<<x<<" ";
    }
}