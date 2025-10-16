#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
#define mp make_pair
#define all(x) x.begin(),x.end()
#define mod 1000000007
#define pii pair<int,int>
#define vi vector<int>
#define vl vector<ll>
#define vpii vector<pii>

void solve() {
  int n;
  cin>>n;

  vpii arr;
  for(int i=0;i<n;i++){
    int a,b;
    cin>>a>>b;

    arr.push_back({a,1});
    arr.push_back({b,-1});
  }

  sort(all(arr));

  int ans = 0;
  int t =0;
  for(auto x: arr){
    t += x.second;
    ans = max(t,ans);
  }
  cout<<ans<<endl;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}