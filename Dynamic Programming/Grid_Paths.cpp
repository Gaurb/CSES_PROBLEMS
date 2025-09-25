#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
const int N=1001;
int dp[N][N];

int solve(vector<vector<char>>&grid,int i,int j,int n){
    if(i<0 || i==n || j<0 || j==n ||grid[i][j]=='*') return 0;
    if(i==n-1 && j==n-1) return 1;
    if(dp[i][j]!=-1) return dp[i][j];
    return dp[i][j]=(solve(grid,i+1,j,n)%MOD+solve(grid,i,j+1,n)%MOD)%MOD;
}

int main(){
  int n;
  cin>>n;
    vector<vector<char>>grid(n,vector<char>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    memset(dp,-1,sizeof(dp));
    cout<<solve(grid,0,0,n);
  return 0;
}