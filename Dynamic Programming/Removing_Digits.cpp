#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+2;

int dp[N];

int solve(int t){
    if(t==0) return 0;
    int x=t;
    if(dp[t]!=-1) return dp[t];
    int ans=INT_MAX;
    while(x){
        int last=x%10;
        x/=10;
        if(last<=t and last!=0){
            ans= min(solve(t-last)+1,ans);
        }
    }
    return dp[t]= ans;
}

int main(){
  int t;
  cin>>t;
  memset(dp,-1,sizeof(dp));
    cout<<solve(t);
  return 0;
}