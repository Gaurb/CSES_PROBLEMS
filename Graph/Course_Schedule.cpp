#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e5+2;

int indegree[N];
vector<vector<int>>adj(N);



int main(){
  int n,m;
  cin>>n>>m;

  for(int i=1;i<=n;i++){
    indegree[i]=0;
  }

  for(int i=0;i<m;i++){
    int a,b;
    cin>>a>>b;
    adj[a].push_back(b);
    indegree[b]++;
  }

  queue<int>q;
  for(int i=1;i<=n;i++){
    if(indegree[i]==0){
      q.push(i);
    }
  }

  vector<int>ans;
  int ctn=0;

  while(!q.empty()){
    int node=q.front();
    q.pop();
    ans.push_back(node);
    ctn++;
    for(int adjN:adj[node]){
      indegree[adjN]--;
      if(indegree[adjN]==0){
        q.push(adjN);
      }
    }
  }

  if(ctn==n){
    for(int i:ans) cout<<i<<' ';
    cout<<endl;
  }else{
    cout<<"IMPOSSIBLE\n";
  }


  return 0;
}