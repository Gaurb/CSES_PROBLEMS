#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+2;

int dp[1001][N];

int main(){
    memset(dp,0,sizeof(dp));
    int n,t;
    cin>>n>>t;
    int price[n],pages[n];
    for(int i=0;i<n;i++){
        cin>>price[i];
    }
    for(int i=0;i<n;i++) cin>>pages[i];

   for(int i=1;i<n+1;i++){
    for(int j=1;j<t+1;j++){
        if(j>=price[i-1]){
            dp[i][j]=max(dp[i-1][j-price[i-1]]+pages[i-1],dp[i-1][j]);
        }else{
            dp[i][j]=dp[i-1][j];
        }
    }
   }
   cout<<dp[n][t];

  return 0;
}