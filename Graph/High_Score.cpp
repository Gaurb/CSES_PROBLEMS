#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2505;
const int INF = 1e18;

int n, m;
vector<vector<int>> adj(N);
vector<vector<int>> edges;
ll dis[N];
int vis[N];
int reach[N];

void clear_vis()
{
    for (int i = 0; i <= n; i++)
        vis[i] = 0;
}

void dfs(ll node)
{
    vis[node] = 1;
    reach[node] = 1;
    for (int x : adj[node])
    {
        if (vis[x]==0)
            dfs(x);
    }
}

int dfs1(int node)
{
    if (node == n)
        return 0;
    vis[node] = 1;
    for (int x : adj[node])
    {
        if (vis[x]==0)
        {
            if (!dfs1(x))
                return 0;
        }
    }
    return 1;
}

int main()
{

    cin >> n >> m;
    for (int i = 0; i <= n; i++)
    {
        dis[i] = 1e18;
    }
    for (int i = 0; i < m; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edges.push_back({a, b, -c});
        adj[a].push_back(b);
    }
    dis[1] = 0;
    for (int i = 0; i < n-1; i++)
    {
        for (auto &x : edges)
        {
            int a = x[0], b = x[1], c = x[2];
            if (dis[a] != 1e18 && dis[b] > dis[a] + c)
            {
                dis[b] = dis[a] + c;
            }
        }
    }
    dfs(1);
    for (auto &x : edges)
    {
        int a = x[0], b = x[1], c = x[2];
        if (dis[a] != 1e18 && dis[b] > dis[a] + c)
        {
            clear_vis();
            if (reach[a] && !dfs1(a))
            {
                cout << "-1";
                return 0;
            }
        }
    }

    cout << -dis[n];

    return 0;
}