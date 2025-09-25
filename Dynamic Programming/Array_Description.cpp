#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;
int n,m;
const int maxN=1e5+2;
int dp[maxN][102];

int solve(vector<int>&a,int n,int x){
    if(x<1 || x>m) return 0;
    if(n==1){
        if(a[0]==0 || a[0]==x) return 1;
        else return 0;
    }
    if (a[n - 1] != x && a[n - 1] != 0) {
        return 0;
    }
    if(dp[n][x]!=-1) return dp[n][x];
    int ans=((solve(a,n-1,x-1)+solve(a,n-1,x))%MOD+solve(a,n-1,x+1))%MOD;
    return dp[n][x]=ans;
}

int main()
{
    cin >> n >> m;
    vector<int> a;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        a.push_back(x);
    }
    int ans=0;
    memset(dp,-1,sizeof(dp));
    for(int i=1;i<=m;i++){
        ans=(ans+solve(a,n,i))%MOD;
    }
    cout<<ans;
    return 0;
}