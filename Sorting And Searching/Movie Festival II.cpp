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


bool cmp(pii& a,pii &b){
    if(a.second == b.second){
        return a.first< b.first;
    }
    return a.second < b.second;
}

void solve() {
    int n,k;
    cin>>n>>k;

    vpii arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i].first>>arr[i].second;
    }

    sort(all(arr),cmp);

    multiset<int> endTimes;  // Changed to multiset to track end times
    for(int i=0;i<k;i++) {
        endTimes.insert(0);  // Initially all members are free at time 0
    }
    
    int ctn = 0;
    for(auto &x: arr){
        auto it = endTimes.upper_bound(x.first);
        if(it != endTimes.begin()){
            --it;
            if(*it <= x.first){
                endTimes.erase(it);
                endTimes.insert(x.second);
                ctn++;
            }
        }
    }

    cout<<ctn<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}