#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int dfs(vector<vector<int>>&adj,int node,vector<int>&sub){
    int ctn=0;
    for(auto x: adj[node]){
        ctn+=dfs(adj,x,sub);
    }
    sub[node]=ctn;
    return ctn +1;
}


int main(){
  int n;
  int x;
  cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=2;i<=n;i++){
        cin>>x;
        adj[x].push_back(i);
    }
    vector<int>sub(n+1,0);
    dfs(adj,1,sub);
    for(int i=1;i<=n;i++) cout<<sub[i]<<" ";
    cout<<endl;
  return 0;
}