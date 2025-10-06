#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool cmp(pair<int,int>&a, pair<int,int>&b){
    if(a.second == b.second) return a.first> b.first;
    return a.second < b.second;
}



int main(){
  int n;
  cin>>n;

  vector<pair<int,int>>arr(n);
  int ctn=0;

  for(int i=0;i<n;i++){
    cin>>arr[i].first>>arr[i].second;
  }

  sort(arr.begin(),arr.end(),cmp);

//   for(auto x: arr) cout<<x.first<<" "<<x.second<<endl;

//   cout<<endl;

  int right = 0;

  for(auto& x: arr){
    if(x.first>= right){
        ctn++;
        right = x.second;
    }
  }

  cout<<ctn<<endl;

  return 0;
}