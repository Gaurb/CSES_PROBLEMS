#include <bits/stdc++.h>
using namespace std;

void bfs(vector<string>&grid,vector<vector<int>>&vis,int row,int col,int n,int m){
    
    std::queue<pair<int,int>>q ;
    q.push({row,col});
    vis[row][col]=1;
    int dr[4]={1,0,-1,0};
    int dc[4]={0,-1,0,1};
    while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;
        q.pop();
        
        for(int i=0;i<4;i++){
            int nr=r+dr[i];
            int nc=c+dc[i];
            if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && grid[nr][nc]=='.'){
                q.push({nr,nc});
                vis[nr][nc]=1;
            }   
        }
    }
}

int main() {
	// your code goes 
	int n,m;
	cin>>n>>m;
    vector<string>grid(n);

    for(int i=0;i<n;i++) cin>>grid[i];
	
	int ctn=0;
	
	vector<vector<int>>vis(n,vector<int>(m,0));
	for(int i=0;i<n;i++){
	    for(int j=0;j<m;j++){
	        if(!vis[i][j] and grid[i][j]=='.'){
	            bfs(grid,vis,i,j,n,m);
	            ctn++;
	        }
	    }
	}
	cout<<ctn<<endl;
	return 0;
}
