#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool dp[1001][100001];

void Solve(vector<int>&a,int n,int sum){
    for(int i=0;i<n+1;i++){
        dp[i][0]=true;
    }
    for(int j=1;j<sum+1;j++) dp[0][j]=false;
    for(int i=1;i<n+1;i++){
        for(int j=1;j<sum+1;j++){
            if(j>=a[i-1]){
                dp[i][j]=dp[i-1][j-a[i-1]]|| dp[i-1][j];
            }else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }
}

int main(){
    int n;
    cin>>n;
    vector<int>a;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    // memset(dp,-1,sizeof(dp));
    int sum=accumulate(a.begin(),a.end(),0);
    Solve(a,n,sum);
    int ctn=0;
    vector<int>ans;
    for(int i=1;i<=sum;i++){
        if(dp[n][i]==1){
            ctn++;
            ans.push_back(i);
        }
    }
Removal Game
    cout<<ctn<<endl;
    for(int i: ans) cout<<i<<' ';

  return 0;
}