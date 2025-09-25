#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct project
{
  /* data */
  ll start;
  ll end;
  ll rwd;
};

bool compare(project a, project b) {
    return a.end < b.end;
}


int main(){
  ll n;
  cin>>n;
  vector<project>arr(n);
  for(ll i=0;i<n;i++){
    ll x,y,z;
    cin>>x>>y>>z;
    arr[i].start=x;
    arr[i].end=y;
    arr[i].rwd=z;
  }
  sort(arr.begin(),arr.end(),compare);

  vector<ll>endptn;
  for(ll i=0;i<n;i++) endptn.push_back(arr[i].end);

  ll dp[n+5];
  dp[0]=0;

  for(ll i=1;i<=n;i++){
    dp[i]=dp[i-1];
    ll j=lower_bound(endptn.begin(),endptn.end(),arr[i-1].start)-endptn.begin();
    dp[i]=max(dp[i],arr[i-1].rwd+dp[j]);
  }
  cout<<dp[n];
  return 0;
}