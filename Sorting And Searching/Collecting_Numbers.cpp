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
    int n,x,ctn=1;
    cin>>n;
    
    vi arr(n+1);

    for(int i=0;i<n;i++){
        cin>>x;
        arr[x]=i;
    }

    for(int i=1;i<n;i++){
        if(arr[i]>arr[i+1]) ctn++;
    }
    cout<<ctn<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}