#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;

ll f(ll n){
  if(n == 0) return 0;
  if(n == 1) return 2;
  return ((4*f(n-1))%MOD+(3*f(n-2))%MOD)%MOD;
}

void Solve(){
    ll n;
    cin>>n;

    cout<<f(n)%MOD<<endl;
}

int main(){
  int t;
  cin>>t;
  while(t--)
    Solve();

  return 0;
}