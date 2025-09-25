#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


int main(){
  ll n,m,x;
  ll p,q;
  cin>>n>>m;
  vector<ll>preSum(n+1,0);

  for(ll i=1;i<=n;i++){
    cin>>x;
    preSum[i] = x + preSum[i-1];
  }

  for(ll i=0;i<m;i++){
    cin>>p>>q;
    cout<<preSum[q]-preSum[p-1]<<endl;
  }
  return 0;
}