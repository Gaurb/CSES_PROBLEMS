#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


int main(){
  int n,x;
  cin>>n>>x;   

  vector<int>arr(n);

  for(int i=0;i<n;i++){
    cin>>arr[i];
  }

  sort(arr.begin(),arr.end());

  int i=0,j=n-1;
  int ctn = 0;
  while (i<j)
  {
    int sum = arr[i]+arr[j];
    if(sum<=x) {
        arr[i]=arr[j] = -1;
        ctn++;
        i++;
        j--;
    }else{
        j--;
    }
  }

  for(auto x: arr){
    if(x!= -1) ctn++;
  }

    cout<<ctn<<endl;  

  return 0;
}