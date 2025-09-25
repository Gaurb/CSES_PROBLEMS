#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 

int start,e;
const int N = 2e5 + 5;

int vis[N];
int par[N];
bool DFS(vector<vector<int>>&adj,int node,int parent){
    vis[node]=1;
    par[node]=parent;
    for(auto x:adj[node]){
        if(!vis[x]){
            if(DFS(adj,x,node)) return true;
        }else if(x!=parent){
            start=x;
            e=node;
            return true;
        }
    }
    return false;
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

    for(int i=1;i<=n;i++){
        if(!vis[i]){
            if(DFS(adj,i,-1)) {
                int n=e;
                vector<int>ans;
                ans.push_back(start);
                while(n!=start){
                    ans.push_back(n);
                    n=par[n];
                }
                ans.push_back(start);
                cout<<ans.size()<<endl;
                for(int i=ans.size()-1;i>=0;i--){
                    cout<<ans[i]<<" ";
                }
                return 0;
            }
        }
    }
    cout<<"IMPOSSIBLE"<<endl;
  return 0;
}