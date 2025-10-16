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

struct range{
    int l,r,index;
    bool operator < (const range &other) const{
        if(l == other.l ){
            return r> other.r;
        }
        return l < other.l;
    }
};

void solve() {
    int n;
    cin>>n;
    
    vector<range>arr(n);
    vi contains(n,0),contained(n,0);
    int minR = INT_MAX, maxR = 0;

    for(int i=0;i<n;i++){
        cin>>arr[i].l>>arr[i].r;
        arr[i].index = i;
    }

    sort(all(arr));
    
    for(int i=0;i<n;i++){
        if(arr[i].r <= maxR) contained[arr[i].index] = 1;
        maxR = max(maxR,arr[i].r);
    }

    for(int i=n-1;i>=0;i--){
        if(arr[i].r >= minR) contains[arr[i].index] = 1;
        minR = min(minR,arr[i].r);
    }

    for(int &x: contains) cout<<x<<" ";
    cout<<endl;

    for(int &y: contained) cout<<y<<" ";
    cout<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}