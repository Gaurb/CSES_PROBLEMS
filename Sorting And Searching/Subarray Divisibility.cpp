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
    vi arr(n);

    for(int i=0;i<n;i++) cin>>arr[i];

    ll sum = 0,ans = 0;
    map<ll,int>mp;
    mp[0] = 1;

    for(int& x: arr){
        sum+=x;
        int modulo = ((sum%n )+n)% n;
        // cout<<sum<<" "<<modulo<<endl;

        if(mp.find(modulo)!=mp.end()){
            ans +=mp[modulo];
        }

        mp[modulo]++;
    }

    cout<<ans<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}