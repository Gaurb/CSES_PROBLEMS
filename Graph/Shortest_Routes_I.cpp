#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;

const int N = 1e5 + 5;
ll dis[N];

int main(){
  int n,m;
  cin>>n>>m;
  vector<vector<pair<ll,ll>>>adj(n+1);
  priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>pq;
  for(int i=0;i<=n;i++) dis[i]=1e18;
  for(int i=0;i<m;i++){
    ll x,y,z;
    cin>>x>>y>>z;
    // if(x==1 || y==1) cout<<"yes"<<endl;
    adj[x].push_back({y,z});

  }
  pq.push({0,1});
  dis[1]=0;
  
  while(!pq.empty()){
    auto it=pq.top();
    pq.pop();
    ll d=it.first;
    ll node=it.second;
    if(dis[node]<d) continue;
    for(auto x: adj[node]){
        ll adjNode=x.first;
        ll edgeW=x.second;
        if(dis[adjNode]>dis[node]+edgeW){
            dis[adjNode]=dis[node]+edgeW;
            pq.push({dis[adjNode],adjNode});
        }
    }
  }

    for(int i=1;i<=n;i++) cout<<dis[i]<<" ";

  return 0;
}