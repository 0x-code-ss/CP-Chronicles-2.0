//approach
// use meet in the middle with two dfs traversals
//store zor frequencies of paths from the topleft
//corner to the middle diagonal
//traverse from the bottom right corner and match
//XOR values excluding the duplicate middle cell
//time complexity:O(n*2^n)
//space complexity:O(2^n)

#include <bits/stdc++.h>
using namespace std;

int n;
int a[20][20];
map<int,long long> mpp[20];
long long ans=0;

void dfs1(int i,int j,int x){
    x=x^a[i][j];
    if(i+j==n-1){
        mpp[i][x]++;
        return;
    }
    if(i+1<n)
        dfs1(i+1,j,x);
    if(j+1<n)
        dfs1(i,j+1,x);
}

void dfs2(int i,int j,int x){
    x=x^a[i][j];
    if(i+j==n-1){
        int need=x^a[i][j];
        if(mpp[i].count(need))
            ans+=mpp[i][need];

        return;
    }
    if(i>0)
        dfs2(i-1,j,x);
    if(j>0)
        dfs2(i,j-1,x);
}

int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    dfs1(0,0,0);
    dfs2(n-1,n-1,0);
    cout<<ans<<endl;
}