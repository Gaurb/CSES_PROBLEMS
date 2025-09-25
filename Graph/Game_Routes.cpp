#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 1e5 + 5;

int vis[N];
vector<vector<int>> adj(N);
int ways[N];
int n, m;

int main()
{
    cin >> n >> m;

    for (int i = 0; i <= n; i++)
    {
        vis[i] = 0;
        ways[i] = 0;
    }

    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    queue<int> q;
    q.push(1);
    vis[1] = 1;

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        for (auto x : adj[node])
        {
            ways[x]=ways[x]+ways[node];
            q.push(x);
        }
    }

    cout << ways[n];

    return 0;
}