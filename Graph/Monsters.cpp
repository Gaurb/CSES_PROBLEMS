#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int delr[4] = {0, -1, 0, 1};
int delc[4] = {-1,0, 1, 0};

class Data
{
public:
    int row, col;
    char dir;
    Data() {}
    Data(int row, int col, char dir)
    {
        this->row = row;
        this->col = col;
        this->dir = dir;
    }
};

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<int>> dis(n, vector<int>(m, INT_MAX - 1));
    vector<vector<Data>> par(n, vector<Data>(m));

    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> q;
    int sr,sc;
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'A')
            {
                sr=i;
                sc=j;
                q.push({2,{i, j}});
                dis[i][j] = 0;
            }
            else if(grid[i][j]=='M'){
                q.push({1,{i,j}});
                dis[i][j]=0;
            }
        }
    }

    
    string dir = "LURD";
    while (!q.empty())
    {
        auto it = q.top(); 
        q.pop();

        int r = it.second.first;
        int c = it.second.second;
        // cout<<r<<" "<<c<<endl;
        if ((r == 0 || c == 0 || r == n - 1 || c == m - 1) && it.first==2)
        {
            cout << "YES\n";
            cout << dis[r][c] << endl;
            string ans;
            while (!(r == sr && c == sc))
            {
                Data pr = par[r][c];
                ans.push_back(pr.dir);
                r = pr.row;
                c = pr.col;
            }
            reverse(ans.begin(), ans.end());
            cout << ans << endl;
            return 0;
        }
        for (int i = 0; i < 4; i++)
        {
            int nrow = delr[i] + r;
            int ncol = delc[i] + c;
            if (nrow >= 0 and ncol >= 0 && nrow < n && ncol < m && grid[nrow][ncol] =='.' && dis[nrow][ncol] > dis[r][c] + 1)
            {
                // cout<<nrow<<" "<<ncol<<endl;
                dis[nrow][ncol] = dis[r][c] + 1;
                par[nrow][ncol] = Data(r, c, dir[i]);
                
                q.push({it.first,{nrow, ncol}});
            }
        }
    }
    
    // for(auto x:grid){
    //     for(char y:x) cout<<y<<" ";
    //     cout<<endl;
    // }
    cout << "NO\n";
    return 0;
}