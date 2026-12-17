//approach: Use prefix sums and greedy removal
//to calculate the minimum exclusions
//time Complexity: O(n)
//space Complexity: O(n)

#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        long long c;
        cin>>n>>c;

        vector<long long> a(n);
        for(int i=0;i<n;i++)
            cin>>a[i];

        a[0]+=c;
        int winner=0;
        for(int i=1;i<n;i++){
            if(a[i]>a[winner])
                winner=i;
        }
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            if(i==winner)
                cout<<0<<" ";
            else if(sum>=a[winner])
                cout<<i<<" ";
            else
                cout<<i+1<<" ";
        }
        cout<<"\n";
    }
}