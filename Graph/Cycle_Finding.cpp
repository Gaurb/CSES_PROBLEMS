#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
  int n,m;
  cin>>n>>m;
  vector<ll>dis(n+1,1e18);
  vector<int>par(n+1);

  vector<vector<int>>edges;
  for(int i=0;i<m;i++){
    int u,v,w;
    cin>>u>>v>>w;
    edges.push_back({u,v,w});
  }
  

  int start=-1;
  for(int i=0;i<n;i++){
    start=-1;
    for(auto x:edges){
        int u=x[0],v=x[1],w=x[2];
        if(dis[u]+w<dis[v]){
            dis[v]=dis[u]+w;
            par[v]=u;
            start=v;
        }
    }
  }
  if(start==-1) cout<<"NO\n";
  else{
    cout<<"Yes\n";
    for(int i=0;i<n;i++){
        start=par[start];
    }
    vector<int>ans;
    for(int i=start;;i=par[i]){
      ans.push_back(i);
      if(i==par[i] and ans.size()>1) break;
    }
    
    ans.push_back(start);
    for(int i=ans.size()-1;i>=0;i--) cout<<ans[i]<<' ';
  }
  

  return 0;
}