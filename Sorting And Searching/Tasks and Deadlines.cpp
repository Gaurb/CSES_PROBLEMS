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

    ll sum = 0;

    ll val = 0;
    for(int i=0;i<n;i++){
        ll a,b;
        cin>>a>>b;
        sum+=b;
        arr[i] = a;
    }

    sort(all(arr));

    for(int x: arr){
        val += x;
        sum -= val;
    }

    cout<<sum<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}