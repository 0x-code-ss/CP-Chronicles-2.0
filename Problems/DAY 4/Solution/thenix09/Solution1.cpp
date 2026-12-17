// approach:Greedily fill missing brackets while
// maintaining a valid balance and minimizing the cost
// time Complexity: O(n) 
// space Complexity: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int balance=0;
        long long ans=0;
        for(int i=0;i<n;i+=2){
            if(s[i+1]=='('){
                if(balance>0)
                    balance--;
                else
                    balance++;
            }
            else{
                if(balance>=2)
                    balance--;
                else
                    balance++;
            }
            ans+=balance;
            if(s[i+1]=='(')
                balance++;
            else
                balance--;
            ans += balance;
        }
        cout<<ans<<endl;
    }
}