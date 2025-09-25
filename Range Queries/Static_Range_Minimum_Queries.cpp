#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void print(vector<int>nums){
    for(auto x: nums) cout<<x<<" ";
    cout<<endl;
}


class SegmentTree{
    vector<int>segTree;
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

    int query(int start,int end,int l,int r,int ind){
        if(l>end || r<start || l>r) return INT_MAX;
        if(start<=l and end>= r){
            return segTree[ind];
        }else{
            int mid = l +(r-l)/2;
            return min(query(start,end,l,mid,2*ind+1),query(start,end,mid+1,r,2*ind+2));
        }
    }

    SegmentTree(int n,vector<int>&arr){
        segTree.resize(4*n,0);
        build(0,0,n-1,arr);
    }

};



int main(){
    int n,m,p,q;
    cin>>n>>m;
    vector<int>arr(n);

    for(int &it: arr) cin>>it;

    SegmentTree sg(n,arr);

    for(int i=0;i<m;i++){
        cin>>p>>q;
        
        cout<<sg.query(p-1,q-1,0,n-1,0)<<endl;
    }

  return 0;
}