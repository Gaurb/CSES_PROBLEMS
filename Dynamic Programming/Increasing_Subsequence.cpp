#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


int main(){
  int n;
  cin>>n;
    vector<int>a;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    if(a.empty() || a.back()<x) a.push_back(x);
    else{
        auto i=lower_bound(a.begin(),a.end(),x);
        *i=x;
    }
  }

  cout<<a.size();

  return 0;
}