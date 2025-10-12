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

int cal(vi &a){
    int ctn = 1;
    for(int i=1;i<a.size();i++){
        if(a[i]>a[i+1]) ctn++;
    }
    return ctn;
}

void solve() {
    int n,m,x;
    cin>>n>>m;

    vi arr(n+1);
    vi nums(n);

    for(int i=0;i<n;i++){
        cin>>x;
        arr[x]= i;
        nums[i]=x;
    }

    for(auto i: arr) cout<<i<<" ";
    cout<<endl;

    int tot = cal(arr);
    cout<<tot<<endl;

    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        swap(arr[nums[a-1]],arr[nums[b-1]]);

    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}