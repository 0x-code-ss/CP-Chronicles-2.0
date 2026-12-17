/*
Approach:
Total cost equals the sum of open brackets after each spot.
To keep it small, put '(' at the 1st spot, and at each next odd spot
put the opposite of the spot before it.
This gives cost = n / 2 + 2 * (count of '(').

Time Complexity: O(n)
Space Complexity: O(1)
*/




/*
	Harsh Mishra
*/

#include <bits/stdc++.h>
using namespace std;

#define br cout<<endl
#define int long long
#define no cout<<"NO"<<endl
#define yes cout<<"YES"<<endl
const int mod=1000000007;

/***********************************************************************/

void solve(){
	int n;
    string s;
    cin>>n>>s;
    int e=0;
    for(int i=1;i<n;i+=2){
        if(s[i]=='('){
            e++;
        }
    }
    cout<<(n/2)+2*e<<endl;
}

int32_t main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int TestCases=1;
	cin>>TestCases;
	while(TestCases--){
		solve();
	}
}
