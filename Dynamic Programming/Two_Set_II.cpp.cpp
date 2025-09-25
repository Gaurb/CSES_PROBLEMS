#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
const int N=505;
int dp[N][200000];

int solve(int n,int sum){
    if(sum==0) return 1;
    if(n==0) return 0;
    if(dp[n][sum]!=-1) return dp[n][sum];
    if(n<=sum){
        return dp[n][sum]=(solve(n-1,sum-n)%MOD+ solve(n-1,sum)%MOD)%MOD;
    }else{
        return dp[n][sum]=solve(n-1,sum)%MOD;
    }
}

int main()
{
    int n;
    cin>>n;
    int x=n*(n+1)/2;
    memset(dp,-1,sizeof(dp));
    if(x%2==0){
        cout<<solve(n,x/2)/2;
    }else{
        cout<<"0\n";
    }
    return 0;
}