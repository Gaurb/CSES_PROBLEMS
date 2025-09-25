#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+2;

int dp[102][N];


int main(){
  int n,t;
  cin>>n>>t;
    vector<int>coins;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        coins.push_back(x);
    }

    for(int i=0;i<n+1;i++) dp[i][0]=0;
    for(int j=1;j<t+1;j++) dp[0][j]=INT_MAX-10;

    for(int i=1;i<n+1;i++){
        for(int j=1;j<t+1;j++){
            if(j>=coins[i-1] ){
                dp[i][j]=min(dp[i-1][j],dp[i][j-coins[i-1]]+1);
            }
            else dp[i][j]=dp[i-1][j];
        }
    }
    if(dp[n][t]==2147483637) cout<<"-1";
    else
        cout<<dp[n][t]<<endl;

  return 0;
}