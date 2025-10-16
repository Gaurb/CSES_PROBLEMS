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

bool isValid(vi& arr,ll mid,int k){
    int n = arr.size();
    ll curSum = 0;
    for(int i=0;i<n;i++){
        if(arr[i]>mid) return false;
        curSum += arr[i];
        if(curSum> mid){
            k--;
            curSum = arr[i];
        }
        if(k<=0) return false;
    }
    return true;
}

void solve() {
    int n,m;
    cin>>n>>m;

    vi arr(n);

    for(int i=0;i<n;i++) cin>>arr[i];

    ll s=*max_element(all(arr)),e=accumulate(all(arr),0LL);
    ll ans = -1;

    while(s<=e){
        ll mid = s+(e-s)/2;
        // cout<<s<<" "<<e<<" "<<mid<<endl;
        if(isValid(arr,mid,m)){
            ans = mid;
            e = mid-1;
        }else{
            s=mid+1;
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