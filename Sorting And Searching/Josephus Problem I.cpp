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

void solve() {
    int n;
    cin>>n;
    vi child;

    for(int i=1;i<=n;i++){
        child.push_back(i);
    }

    while(child.size()>1){
        vi saviour;
        for(int i=0;i<child.size();i++){
            if(i%2 == 1)
                cout<<child[i]<<" ";
            else saviour.push_back(child[i]);
        }

        if(child.size()%2==0){
            child = saviour;
        }else{
            child.clear();
            child.push_back(saviour.back());
            saviour.pop_back();
            for(int x: saviour) child.push_back(x);
        }
    }
    if(child.size()) cout<<child[0]<<" ";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}