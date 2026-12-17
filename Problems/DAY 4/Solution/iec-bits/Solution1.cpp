/*
Approach:
I replace every '_' with '(' or ')' greedily. Then, for every opening bracket, find its
corresponding closing bracket and add the distance between them
to the answer.

Time Complexity: O(n) 
Space Complexity: O(n)
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
   int t;
     cin >>t;
    while(t--) {
       int n,l;
        cin>>n;
       string s;
       cin>>s;
        int x=0,y=0;
        for(int i=0;i<n;i++){
            if(s[i]=='_'){
                if(x>0){
                    s[i]=')';
                    x--;
                }
                else {
                    s[i]='(';
                    x++;
                }

            }
            else if(s[i]=='('){
                x++;
            }
            else{
                x--;
                y++;
            }
        }
        int j=0;
        long long sum=0;
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                j=s.find(')',j+1);
                sum+=j-i;
            }

        }
        cout<<sum<<endl;


}
    
}