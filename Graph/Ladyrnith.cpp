#include<bits/stdc++.h>
using namespace std;
int delr[4]={0,0,-1,1};
int delc[4]={-1,1,0,0};

class Data{
    public:
    int row,col;
    char dir;
    Data(){

    }
    Data(int row,int col,char dir){
        this->row=row;
        this->col=col;
        this->dir=dir;
    }
};


int main(){

   int n,m,sr,sc,er,ec;
    cin>>n>>m;
    vector<vector<char>>grid(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
            if(grid[i][j]=='A') sr=i,sc=j;
            if(grid[i][j]=='B') er=i,ec=j;
        }
    }

    vector<vector<int>>dist(n,vector<int>(m,INT_MAX-10));
    vector<vector<Data>>par(n,vector<Data>(m));

    queue<pair<int,int>>q;
    q.push({sr,sc});
    dist[sr][sc]=0;

    int reached=0;
    string dir="LRUD";

    while(!q.empty()){
        auto it=q.front();
        q.pop();
        int r=it.first;
        int c=it.second;
        if(r==er && c==ec){
            cout<<"YES\n";
            cout<<dist[r][c]<<endl;
            string ans;
            while(!(r==sr && c==sc)){
                Data pr=par[r][c];
                ans.push_back(pr.dir);
                r=pr.row;
                c=pr.col;
            }
            reverse(ans.begin(),ans.end());
            cout<<ans<<endl;
            return 0;
        }
        for(int i=0;i<4;i++){
            int nrow=delr[i]+r;
            int ncol=delc[i]+c;
            if(nrow>=0 and ncol>=0 && nrow<n && ncol<m && grid[nrow][ncol]!='#'  && dist[nrow][ncol]>dist[r][c]+1){
                dist[nrow][ncol]=dist[r][c]+1;
                par[nrow][ncol]=Data(r,c,dir[i]);
                q.push({nrow,ncol});
            }
        }
    }
    
    cout<<"NO\n";
    

  return 0;
}