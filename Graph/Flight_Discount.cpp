#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void bfs(int node,vector<vector<pair<int,int>>>&adj,vector<ll>&dis){
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>pq;
    pq.push({0,node});
    dis[node]=0;
    
    while(!pq.empty()){
        auto it=pq.top();pq.pop();
        int cur=it.second;
        ll curW=it.first;
        if(dis[cur]<curW) continue;
        for(auto &x: adj[cur]){
            int adj=x.first;
            ll edgew=x.second;
            if(edgew+curW<dis[adj]){
                dis[adj]=edgew+curW;
                pq.push({dis[adj],adj});
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<ll>dis(n+1,1e18),disn(n+1,1e18);
    vector<vector<pair<int,int>>>adj(n+1),adjn(n+1);
    vector<vector<int>>edges;

    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        edges.push_back({u,v,w});
        adj[u].push_back({v,w});
        adjn[v].push_back({u,w});
    }

    bfs(1,adj,dis);
    bfs(n,adjn,disn);

    ll ans=1e18;

 
    // for(int i=1;i<=n;i++) cout<<dis[i]<<' ';
    // cout<<endl;
    // for(int i=1;i<=n;i++) cout<<disn[i]<<' ';
    // cout<<endl;

    for(auto x: edges){
        int u=x[0],v=x[1],w=x[2];
        ans=min(ans,dis[u]+(w/2)+disn[v]);
    }
    cout<<ans;
  return 0;
}