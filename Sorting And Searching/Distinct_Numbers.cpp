#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



int main(){
    int n,ctn = 0;
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){ 
        cin>>arr[i];
    }

    sort(arr.begin(),arr.end());

    for(int i=0;i<n;i++){
        ctn++;
        int val = arr[i];
        while(arr[i] == val) i++;
        i--;
    }

    cout<<ctn<<endl;
  return 0;
}