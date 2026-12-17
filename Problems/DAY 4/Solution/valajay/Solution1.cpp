#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

    int t;
    cin>>t;

    while(t--){
        ll n;
        cin>>n;

        string s;
        cin>>s;

        // Approach: Use a stack to match each closing position
        // with the most recent unmatched opening position.
        stack<ll> st;
        ll ans=0;

        for(ll i=0;i<n;i++){
            if(s[i]=='('){
                st.push(i);
            }
            else if(s[i]==')'){
                ans+=i-st.top();
                st.pop();
            }
            else{
                if(st.empty()){
                    st.push(i);
                }
                else{
                    ans+=i-st.top();
                    st.pop();
                }
            }
        }

        cout<<ans<<endl;
    }
    return 0;
}

// Time Complexity: O(n) per test case
// Space Complexity: O(n) for the stack
