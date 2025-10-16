#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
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


template<typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;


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

    for(int i=0;i<n;i++){
        cin>>arr[i].l>>arr[i].r;
        arr[i].index = i;
    }

    sort(all(arr));

    ordered_set<pii>s;

    for(int i=0;i<n;i++){
        
        contained[arr[i].index] = s.size()-s.order_of_key({arr[i].r,-1*arr[i].l});

        s.insert({arr[i].r,-1*arr[i].l});
    }

    s.clear();

    for(int i=n-1;i>=0;i--){
        contains[arr[i].index] = s.order_of_key({arr[i].r,-1*arr[i].l});

        s.insert({arr[i].r,-1*arr[i].l});
    }

    for(auto &x: contains) cout<<x<<" ";
    cout<<endl;
    for(auto &x: contained) cout<<x<<" ";
    cout<<endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}