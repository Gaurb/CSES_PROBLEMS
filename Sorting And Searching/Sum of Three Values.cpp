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
    ll n,x;
    cin>>n>>x;
    vpii arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i].first;
        arr[i].second = i+1;
    }

    sort(all(arr));


    for(int i=0;i<n-1;i++){
        int j = i+1 ,k = n-1;

        while(j<k){
            ll sum = arr[i].first + arr[j].first + arr[k].first;
            if(sum == x){
                vi ans = {arr[i].second,arr[j].second,arr[k].second};
                sort(all(ans));
                cout<<ans[0]<<" "<<ans[1]<<" "<<ans[2]<<endl;
                return;
            }else if(sum<x){
                j++;
            }else{
                k--;
            }
        }
    }

    cout<<"IMPOSSIBLE";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}