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
    int n,k;
    cin>>n>>k;

    vi arr(n);

    for(int i=0;i<n;i++) cin>>arr[i];

    ll ans = 0;
    map<int,int>mp;
    int l = 0,r =0;
    int distinct = 0; 

    while(r<n){
        mp[arr[r]]++;
        while(!mp.empty() && mp.size()> k){
            mp[arr[l]]--;
            if(mp[arr[l]] == 0) mp.erase(arr[l]); 
            l++;
        }
        ans += r-l+1;
        r++;
    }

    cout<<ans<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}