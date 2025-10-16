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
    int n,a,b;
    cin>>n>>a>>b;
    
    vl arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    
    vl prefix(n+1, 0);
    for(int i=0;i<n;i++) {
        prefix[i+1] = prefix[i] + arr[i];
    }
    
    ll maxi = LLONG_MIN;
    multiset<ll> sums;
    
    // For each right endpoint
    for(int r=a-1; r<n; r++) {
        // Add the sum that ends at left = r-a+1
        if(r-a+1 >= 0) {
            sums.insert(prefix[r-a+1]);
        }
        
        // Remove sums that are out of window
        if(r-b >= 0) {
            auto it = sums.find(prefix[r-b]);
            sums.erase(it);
        }
        
        // Update maximum
        if(!sums.empty()) {
            ll curr_sum = prefix[r+1] - *sums.begin();
            maxi = max(maxi, curr_sum);
        }
    }
    
    cout << maxi << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}