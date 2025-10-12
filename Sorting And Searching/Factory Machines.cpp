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

bool valid(ll m,vl & arr,int k){
    ll t = 0;
    for(auto& x: arr){
        t += (m/x);
        if(t >= k) return true;
    }
    return false;
}

void solve() {
    int n,k;
    cin>>n>>k;

    vl arr(n);
    ll mini = INT_MAX;

    for(int i=0;i<n;i++ ){ 
        cin>>arr[i];
        mini = min(mini,arr[i]);
    }

    ll s = mini,e = mini*k;
    ll ans = -1;

    while(e>=s){
        ll mid = s+(e-s)/2;
        if(valid(mid,arr,k)){
            e = mid-1;
            ans = mid;
        }else{
            s = mid+1;
        }
    }

    cout<<ans<<endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}