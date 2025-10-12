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
    cin>>n>>x;
    vpii arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i].first;
        arr[i].second = i+1;
    }

    sort(all(arr));

    for(int i=0;i<n-3;i++){
        for(int j=i+1;j<n-2;j++){
            int k= j+1,l = n-1;
            while(k<l){
                ll sum = arr[i].first +arr[j].first +arr[k].first +arr[l].first ;
                if(sum == x){
                    vi ans = {arr[k].second ,arr[l].second ,arr[i].second ,arr[j].second };
                    sort(all(ans));
                    cout<<ans[0]<<" "<<ans[1]<<" "<<ans[2]<<" "<<ans[3];
                    return ;
                }else if(sum<x){
                    k++;
                }else{
                    l--;
                }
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