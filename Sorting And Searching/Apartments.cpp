#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
  int n,m,k;
  cin>>n>>m>>k;

  vector<int>arr(n);
  vector<int>p(m);

  for(int i=0;i<n;i++){
    cin>>arr[i];
  }

  for(int i=0;i<m;i++){
    cin>>p[i];
  }

  sort(arr.begin(),arr.end());
  sort(p.begin(),p.end());
  
  int ctn = 0;
  int ind = 0;

//   for(int i: arr) cout<<i<<" ";
//   cout<<endl;

//   for(int j : p) cout<<j<<" ";
//   cout<<endl;

  for(auto x:arr){
    int val1 = x - k;
    auto it = lower_bound(p.begin()+ind,p.end(),val1);
    ind = it- p.begin();
    if(it != p.end() and p[ind]<= x+k){
        ind++;
        ctn++;
    }
  }

  cout<<ctn<<endl;

  return 0;
}