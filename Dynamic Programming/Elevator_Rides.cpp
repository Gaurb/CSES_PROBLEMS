#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int wt,t;



int main(){
  cin>>t>>wt;
  vector<int>a(t);
    for(auto &x:a) cin>>x;

    vector<pair<int,int>>dp((1<<t),{INT_MAX,INT_MAX});
    dp[0]={1,0};

    for(int i=1;i<(1<<t);i++){
      for(int bit=0;bit<t;bit++){
        if((1<<bit)&i){
          int taken=dp[i^(1<<bit)].second;
          if(taken+a[bit]<=wt){
            dp[i]=min(dp[i],{dp[i^(1<<bit)].first,dp[(1<<bit)^i].second+a[bit]});
          }
          else{
            dp[i]=min(dp[i],{dp[i^(1<<bit)].first+1,a[bit]});
          }
        }
      }
    }
  cout<<dp[(1<<t)-1].first<<endl;
 
  return 0;
}