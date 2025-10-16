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
    ll a;
    cin>>n;

    ll sum =0;
    ll maxi = 0;

    for(int i=0;i<n;i++){
        cin>>a;
        maxi = max(maxi,a);
        sum+=a;
    }

    if(maxi> sum-maxi){
        cout<<2*maxi;
    }else{
        cout<<sum<<endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}