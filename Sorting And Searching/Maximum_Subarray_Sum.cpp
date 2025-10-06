#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    ll maxi = INT_MIN;
    ll sum = 0;
    int x;

    for(int i=0;i<n;i++){
        cin>>x;

        sum+=x;
        maxi = max(maxi,sum);
        if(sum<=0){
            sum = 0;
        }
    }

    cout<<maxi<<endl;

    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();
    return 0;
}