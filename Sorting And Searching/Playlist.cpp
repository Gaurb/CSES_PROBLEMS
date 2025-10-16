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
    int n,a;
    cin>>n;
    vi arr(n);
    int maxi=0,left = 0;
    map<int,int>mp;

    for(int i=0;i<n;i++){
        cin>>a; 

        if(mp.find(a)!=mp.end() and mp[a]>= left) left = mp[a]+1;

        maxi = max(maxi,i-left+1);
        mp[a] = i;
    }

    cout<<maxi<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}