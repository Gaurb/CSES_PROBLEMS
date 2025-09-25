#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+2;
const int mod=1e9+7;

int dp[N];

int solve(int n){
    if(n<0) return 0;
    if(n==0) return 1;
    int ans=0;
    if(dp[n]!=-1) return dp[n];
    for(int i=1;i<7;i++){
        ans=(ans+solve(n-i)%mod)%mod;

    }
    return dp[n]=ans;
}



int main(){
  int n;
  cin>>n;
  memset(dp,-1,sizeof(dp));
    cout<<solve(n);

  return 0;
}