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

int cal(int &tot,vi& arr,vi& nums,int a,int b){
    int x = nums[a];
    int y = nums[b];

    int ctn = 0;

    if(arr[x] > arr[x+1]) ctn++;
    if(arr[x-1]> arr[x]) ctn++;
    if(arr[y]> arr[y+1]) ctn++;
    if(arr[y-1]>arr[y]) ctn++;

    swap(arr[x],arr[y]);

    
}

void solve() {
    int n,m,x;
    cin>>n>>m;

    vi arr(n+2);
    vi nums(n);

    for(int i=0;i<n;i++){
        cin>>x;
        arr[x]= i;
        nums[i]=x;
    }
    arr[0] = -1;
    arr[n+1] = n+2;

    for(auto i: arr) cout<<i<<" ";
    cout<<endl;

    int tot = 1;

    for(int i=1;i<n;i++){
        if(arr[i]>arr[i+1]) tot++;
    }

    // cout<<tot<<endl;

    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;

        cout<<cal(tot,arr,nums,a-1,b-1)<<endl;
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}