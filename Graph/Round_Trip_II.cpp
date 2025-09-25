#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const int N = 1e5 + 5;

int pathVis[N], vis[N], path[N];
vector < vector < int >> adj(N);

int start = -1, e = -1;

bool dfs(int i, int par) {
    vis[i] = 1;
    pathVis[i] = par;
    path[i] = 1;
    for (auto x: adj[i]) {
        if (!vis[x]) {
            if (dfs(x, i)) return true;
        } else if (path[x]) {
            start = x;
            e = i;
            return true;
        }
    }
    path[i] = 0;
    return false;
}



int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 0; i <= n; i++) {
        pathVis[i] = i;
        vis[i] = 0;
        path[i] = 0;
    }
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
    }

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            bool t = dfs(i, -1);
            if (t) {
                vector < int > ans;
                ans.push_back(start);
                while (e != start) {
                    ans.push_back(e);
                    e = pathVis[e];
                }
                ans.push_back(start);
                cout << ans.size() << endl;
                for (int i = ans.size() - 1; i >= 0; i--) {
                    cout << ans[i] << " ";
                }
                return 0;
            }
        }
    }
    cout << "IMPOSSIBLE" << endl;
    return 0;
}