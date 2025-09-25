#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int bfs(vector<vector<int>> &adj, int node)
{
  int n = adj.size();
  queue<int> q;
  vector<int> vis(n, 0);

  q.push(node);
  vis[node] = 1;
  int ctn = 0;
  int maxi=INT_MIN;
  int secondMaxi=INT_MIN;

  while (!q.empty())
  {
    int m = q.size();

    for (int i = 0; i < m; i++)
    {
      int val = q.front();
      q.pop();

      for (auto next : adj[val])
      {
        if (!vis[next])
        {
          q.push(next);
          vis[next] = 1;
        }
      }

      if(adj[val].size()==1){
        if(ctn>maxi){
          secondMaxi=maxi;
          maxi=ctn;
        }else if(ctn>secondMaxi){
          secondMaxi=ctn;
        }
      }
    }
    ctn++;
  }
  return maxi+secondMaxi;
}

int main()
{
  int n;
  cin >> n;
  vector<vector<int>> adj(n + 1);
  for (int i = 0; i < n - 1; i++)
  {
    int a, b;
    cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }

  cout << bfs(adj, 1) << endl;
  return 0;
}