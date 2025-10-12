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
    int maxi=0;
    set<int>mp;
    int l = 0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        arr[i] = x;
        if(mp.find(x)!=mp.end()){
            l = i;
            mp.clear();
        }
        maxi = max(maxi,i-l+1);
        mp.insert(x);
    }

    // maxi = max(maxi, n-l);

    mp.clear();

    int r= n-1;

    for(int i=n-1;i>=0;i--){
        if(mp.find(arr[i])!=mp.end()){
            r = i;
            mp.clear();
        }
        maxi= max(maxi,r-i+1);
        mp.insert(arr[i]);
    }

    // maxi= max(maxi,r);

    cout<<maxi<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}