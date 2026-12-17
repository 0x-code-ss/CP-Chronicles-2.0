#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL);
 /* I have taken four cases:
 case 1 :
 point[0] == 0 && point[n-1] == l
 in this d = maxm / 2
 case 2:
 point[0] != 0 && point[n-1] == l
 in this d = max(maxm/2,point[0])
 case3:
 point[0] == 0 && point[n-1] != l
 in  this d = max(maxm/2,l-point[n-1])
 case4:
 point[0] != 0 && point[n-1] != l
 in this d = max(maxm/2,max(point[0],l-point[n-1]))

 
  Time complexity :O(nlogn)
  space complexity : O(n) */
int main() {
    fastio;
  int n;
  long double l;
  cin >> n >> l;
  long double d;
  long double maxm;
  vector<long double>point(n);
  for(int i=0;i<n;i++){
    cin >> point[i];
  }
  sort(point.begin(),point.end());
  if(point[0] == 0 && point[n-1] == l){   // case1
   maxm = point[1] - point[0];
   for(int i=1;i<n;i++){
    maxm = max(maxm,point[i]-point[i-1]);
   }
   d = maxm/2.0;
  } else if(point[0] != 0 && point[n-1] == l){  // case 2
    maxm = point[1] - point[0];
    for(int i=1;i<n;i++){
        maxm = max(maxm,point[i] - point[i-1]);
    }
    if(maxm/2 > point[0]){
        d = maxm/2.0;
    } else {
        d = point[0];
    }
  } else if(point[0] == 0 && point[n-1] != l){   // case 3
    maxm = point[1] - point[0];
    for(int i=1;i<n;i++){
       maxm = max(maxm,point[i] - point[i-1]);
    }
    if(maxm/2 > l-point[n-1]){
       d = maxm/2.0;
    } else {
        d = l - point[n-1];
    }
  } else {                                      // case 4
    maxm = point[1] - point[0];
    for(int i=1;i<n;i++){
        maxm = max(maxm,point[i]-point[i-1]);
    }
    if(maxm/2 > max(point[0],l - point[n-1])){
        d = maxm / 2.0;
    } else {
        d = max(point[0],l - point[n-1]);
    }
  }
  cout << fixed << setprecision(10) << d << endl;
    return 0;
}
