#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



int main(){
    int n,q,m,o;
    cin>>n>>q;
    vector<ll>arr(n+1);

    for(int i=1;i<=n;i++){
        cin>>o;
        arr[i]=(arr[i-1]^o);
        // cout<<arr[i]<<" ";
    }
    // cout<<endl;

    for(int i=0;i<q;i++){
        cin>>o>>m;
        cout<<(arr[m]^arr[o-1])<<endl;
    }

    
  return 0;
}