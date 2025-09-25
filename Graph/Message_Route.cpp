#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


int main(){
  int n,m;
  cin>>n>>m;
  vector<vector<int>>adj(n+5);
  for(int i=0;i<m;i++){
    int x,y;
    cin>>x>>y;
    adj[x].push_back(y);
    adj[y].push_back(x);
  }
    vector<int>dis(n+5,INT_MAX);
    vector<int>par(n+5);
    queue<int>q;
    q.push(1);
    par[1]=1;
    dis[1]=1;

    while(!q.empty()){
        int node=q.front();
        q.pop();
        if(node==n){
            cout<<dis[node]<<endl;
            vector<int> ans;
            int t=n;
            while(par[t]!=t){
                ans.push_back(t);
                t=par[t];
            }
            ans.push_back(t);
            for(int i=ans.size()-1;i>=0;i--){
                cout<<ans[i]<<" ";
            }
            return 0;
        }
        for(auto &x: adj[node]){
            if(dis[node]!=INT_MAX && dis[x]>dis[node]+1){
                dis[x]=dis[node]+1;
                par[x]=node;
                q.push(x);
            }
        }
    }
 
    cout<<"IMPOSSIBLE"<<endl;
  return 0;
}