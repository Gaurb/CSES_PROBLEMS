#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

class DSU{
    vector<int>par,size;
    public:
    DSU(int n){
        for(int i=0;i<=n;i++){
            par.push_back(i);
            size.push_back(1);
        }
    }

    int findPar(int u){
        if(u==par[u]) return u;
        return par[u]=findPar(par[u]);
    }

    void Union(int u,int v){
        int ulp_u=findPar(u);
        int ulp_v=findPar(v);
        if(ulp_u==ulp_v) return ;
        if(size[ulp_u]<size[ulp_v]){
            par[ulp_u]=ulp_v;
            size[ulp_v]+=size[ulp_u];
        }
        else{
            par[ulp_v]=ulp_u;
            size[ulp_u]+=size[ulp_v];
        }
    }
};



int main(){
    int n,m;
    cin>>n>>m;

    DSU ds(n);

    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        if(ds.findPar(x)!=ds.findPar(y)){
            ds.Union(x,y);
        }
    }

    int ctn=0;
    vector<pair<int,int>>ans;
    for(int i=2;i<=n;i++){
        if(ds.findPar(i-1)!=ds.findPar(i)){
            ctn++;
            ds.Union(i-1,i);
            ans.push_back({i-1,i});
        }
    }
    cout<<ctn<<endl;
    for(auto &x:ans){
        cout<<x.first<<" "<<x.second<<endl;
    }
  return 0;
}