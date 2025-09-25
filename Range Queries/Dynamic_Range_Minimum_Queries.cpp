#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

class SegmentTree{
    vector<ll>segTree;
public:
    void build(int ind,int l,int r,vector<int>&arr){
        if(l==r){
            segTree[ind] = arr[l];
        }else{
            int mid= l +(r-l)/2;

            build(2*ind+1,l,mid,arr);
            build(2*ind+2,mid+1,r,arr);
            segTree[ind] = min(segTree[2*ind+1],segTree[2*ind+2]);
        }
    }

    ll query(int start,int end,int l,int r,int ind){
        if(l>end || r<start || l>r) return INT_MAX;
        if(start<=l and end>= r){
            return segTree[ind];
        }else{
            int mid = l +(r-l)/2;
            return min(query(start,end,l,mid,2*ind+1),query(start,end,mid+1,r,2*ind+2));
        }
    }

    void update(int i,int val,int l,int r,int ind){
        if(l==r){
            segTree[ind] = val;
        }else{
            int mid = l+(r-l)/2;
            if(i<=mid){
                update(i,val,l,mid,2*ind+1);
            }else{
                update(i,val,mid+1,r,2*ind+2);
            }
            segTree[ind] = min(segTree[2*ind+1],segTree[2*ind+2]);
        }
    }

    SegmentTree(int n,vector<int>&arr){
        segTree.resize(4*n,0);
        build(0,0,n-1,arr);
    }

};

int main(){
  int n,m,p,q,r;
  cin>>n>>m;
  vector<int>arr(n);

  for(int &it: arr) cin>>it;

  SegmentTree sg(n,arr);

  for(int i=0;i<m;i++){
    cin>>p>>q>>r;


    if(p == 2){
        cout<<sg.query(q-1,r-1,0,n-1,0)<<endl;
    }else{
        sg.update(q-1,r,0,n-1,0);
    }

  }


  return 0;
}