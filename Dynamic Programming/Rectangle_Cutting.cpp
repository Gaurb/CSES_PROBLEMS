#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int dp[505][505];
int solve(int n,int m){
    if(n==m) return 0;
    if(dp[n][m]!=-1) return dp[n][m];
    int ans=INT_MAX-1;
    for(int i=1;i<n;i++){
        ans=min({ans,solve(i,m)+solve(n-i,m)+1});
    }
    for(int i=1;i<m;i++){
        ans=min({ans,solve(n,i)+solve(n,m-i)+1});
    }
    return dp[n][m]= ans;
}

int main(){
  int n,m;
  cin>>n>>m;
    memset(dp,-1,sizeof(dp));
    cout<<solve(n,m);
  return 0;
}