#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
  ll n, m, k;
  cin >> n >> m >> k;

  vector<ll> ans;
  vector<vector<pair<ll, ll>>> adj(n + 1);

  for (ll i = 0; i < m; i++)
  {
    ll a, b;
    ll c;
    cin >> a >> b >> c;
    adj[a].push_back({b, c});
  }
  vector<vector<ll>> dis(n + 1, vector<ll>(k, 1e18));
  priority_queue < pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
  pq.push({0, 1});

  for (ll i = 0; i < k; i++)
  {
    dis[0][i] = 0;
  }

  while(!pq.empty()){
    auto it=pq.top();
    pq.pop();
    ll node=it.second;
    ll d=it.first;
    if(dis[node][k-1]<d) continue;
    for(auto &x: adj[node]){
      ll adjN=x.first;
      ll edgeW=x.second;
      if(dis[adjN][k-1]>d+edgeW){
        dis[adjN][k-1]=d+edgeW;
        pq.push({d+edgeW,adjN});
        sort(dis[adjN].begin(),dis[adjN].end());
      }
    }
  }
  for(ll i=0;i<k;i++){
    cout<<dis[n][i]<<" ";
  }
  return 0;
}