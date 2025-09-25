#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5002;
ll dp[N][N];

ll Solve(vector<int>&a,int i,int j){
    if(i>j) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    ll first=min(Solve(a,i+2,j),Solve(a,i+1,j-1))+a[i];
    ll last=min(Solve(a,i,j-2),Solve(a,i+1,j-1))+a[j];
    return dp[i][j]= max(last,first);
}

int main(){
  int t;
  cin>>t;
  vector<int>a;
  for(int i=0;i<t;i++){
    int x;
    cin>>x;
    a.push_back(x);
  }
  memset(dp,-1,sizeof(dp));

  cout<<Solve(a,0,t-1);

  return 0;
}