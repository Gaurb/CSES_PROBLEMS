#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+2;
const int MOD=1e9+7;

int dp[N];


int coinChange2(vector<int>&coins,int amount){
    if(amount==0) return 1;
    if(amount<0) return 0;
    if(dp[amount]!=-1) return dp[amount];
    int ans=0;
    for(int i=0;i<coins.size();i++){
        ans=(ans+coinChange2(coins,amount-coins[i])%MOD)%MOD;
    }
    return dp[amount]=ans%MOD;
}

int main(){
  int n,t;
  cin>>n>>t;
  vector<int>a;
  memset(dp,-1,sizeof(dp));
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    a.push_back(x);
  }
  cout<<coinChange2(a,t);
  return 0;
}