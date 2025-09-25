#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int MOD=1e9+7;
const int N=1e6+2;
int dp[101][N];

int solve(vector<int>&a,int amo,int i){
    if(amo==0) return 1;
    if(i==0) return 0;
    if(dp[i][amo]!=-1) return dp[i][amo];
    if(amo>=a[i-1]){
        return dp[i][amo]=(solve(a,amo-a[i-1],i)+solve(a,amo,i-1))%MOD;
    }
    else return dp[i][amo]=solve(a,amo,i-1)%MOD;
}



int main()
{
    int n, t;
    cin >> n >> t;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        arr.push_back(x);
    }
    sort(arr.begin(), arr.end());

    for(int i=0;i<n+1;i++){
        dp[i][0]=1;
    }
    for(int i=1;i<t+1;i++) dp[0][i]=0;

    for(int i=1;i<n+1;i++){
        for(int j=1;j<t+1;j++){
            if(j>=arr[i-1]){
                dp[i][j]=(dp[i][j-arr[i-1]]+dp[i-1][j])%MOD;
            }
            else dp[i][j]=dp[i-1][j];
        }
    }
    cout<<dp[n][t];

    return 0;
}