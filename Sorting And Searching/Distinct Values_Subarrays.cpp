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
    int n,x;
    cin>>n;
    int l=0,r = 0;
    set<int>st;
    vi arr(n);
    long long ans = 0;

    for(int i=0;i<n;i++) {
        cin>>arr[i];
        while(st.count(arr[i])){
            st.erase(arr[l++]);
        }
        ans+= r-l+1;
        r++;
        st.insert(arr[i]);
    }

    cout<<ans<<endl;
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}