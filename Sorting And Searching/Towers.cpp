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
    multiset<int>st;

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(st.empty()){
            st.insert(x);
        }else{
            auto it = st.upper_bound(x);
            if(it != st.end()){
                st.erase(it);
            }
            st.insert(x);
        }
    }

    cout<<st.size();

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}