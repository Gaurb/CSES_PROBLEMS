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
    stack<int>st;

    for(int i=0;i<n;i++){
        cin>>arr[i];

        while(!st.empty() && arr[st.top()]>= arr[i]) st.pop();

        cout<<(st.empty() ? 0 : st.top()+1)<<" ";
        st.push(i);
    }
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}