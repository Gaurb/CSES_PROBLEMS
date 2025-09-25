#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool BFS(vector<vector<int>>&adj,vector<int>&color,int node){
    color[node]=1;
    queue<int>q;
    q.push(node);
    while(!q.empty()){
        int t=q.front();q.pop();
        for(auto x:adj[t]){
            if(color[x]==-1){
                color[x]=color[t]==1 ? 2: 1;
                q.push(x);
            }
            else if(color[x]==color[t]) return false;
        }
    }
    return true;
}


int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>>adj(n+1);
    
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    vector<int>color(n+1,-1);
    // vector<int>vis(n+1,0);

    for(int i=1;i<=n;i++){
        if(color[i]==-1){
            if(!BFS(adj,color,i)){
                cout<<"IMPOSSIBLE"<<endl;
                return 0;
            }
        }
    }
    for(int i=1;i<=n;i++) cout<<color[i]<<" ";
  return 0;
}