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

// bool cmp(pair<pii,int>& a,pair<pii,int>& b){
//     if(a.first.second == b.first.second){
//         return a.first.first > b.first.first; 
//     }
//     return a.first.second< b.first.second;
// }

void solve() {
    int n,a,b;
    cin>>n;
    
    vector<pair<pii,int>> arr(n);
    priority_queue<pii,vector<pii>,greater<pii>>q;

    for(int i=0;i<n;i++){
        cin>>a>>b;
        arr[i].first = {a,b};
        arr[i].second = i;
    }

    sort(arr.begin(),arr.end());

    // for(auto &x: arr) cout<<x.first.first<<" "<<x.first.second<<endl;

    vi ans(n);
    int room = 1;

    for(auto &x: arr){
        if(q.empty()){
            q.push({x.first.second,1});
            ans[x.second] = 1;
        }else{
            auto top = q.top();
            if(top.first < x.first.first){
                q.pop();
                q.push({x.first.second,top.second});
                ans[x.second] = top.second;
            }else{
                q.push({x.first.second,++room});
                ans [x.second] = room;
            }
        }
    }

    cout<<room<<endl;
    for(auto x: ans) cout<<x<<" ";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}