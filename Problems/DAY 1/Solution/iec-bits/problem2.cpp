
#include<bits/stdc++.h>
using namespace std;

int main(){
     int t;
     cin>>t;

     while(t--){
        int n;
        cin>>n;
        cout<<1<<" "<<1<<endl<<n<<" "<<n<<endl;
        if(n!=2){
            cout<<2<<" "<<1<<endl;
        }
        for(int i=3;i<n;i++){
            cout<<1<<" "<<i<<endl;
        }
        cout<<endl;
    }
  
}