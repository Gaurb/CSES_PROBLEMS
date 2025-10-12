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
    int n,x,a;
    cin>>n>>x;

    ll sum = 0;
    map<ll,int>mp;
    mp[0] = 1;
    ll ans =0;

    for(int i=0;i<n;i++){
        cin>>a;
        sum+=a;
        if(mp.find(sum-x) !=mp.end()){
            ans += mp[sum-x];
        }

        mp[sum]++;
    }

    cout<<ans<<endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}