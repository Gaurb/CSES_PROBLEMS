#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 1e5 + 5;

int dis[N], par[N];
vector<vector<int>> adj(N);

int main()
{
    int n, m;
    cin >> n >> m;

    for (int i = 0; i <= n; i++)
    {
        dis[i] = 0;
        par[i] = i;
    }

    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }


    // queue<pair<int, int>> q;
    // q.push({0, 1});

    // while (!q.empty())
    // {
    //     int node = q.front().second;
    //     int d = q.front().first;
    //     q.pop();
    //     for (auto x : adj[node])
    //     {
    //         if (d + 1 > dis[x])
    //         {
    //             dis[x] = d + 1;
    //             q.push({d + 1, x});
    //             par[x] = node;
    //         }
    //     }
    // }

    if(dis[n]==0){
        cout<<"IMPOSSIBLE\n";
        return 0;
    }

    vector<int>ans;

    while (true)
    {
        ans.push_back(n);
        n=par[n];
        if(n==par[n]) break;
    }
    ans.push_back(1);
    cout<<ans.size()<<endl;
    for(int i=ans.size()-1;i>=0;i--) cout<<ans[i]<<' ';
    cout<<endl;

    return 0;
}