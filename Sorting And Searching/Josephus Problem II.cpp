#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
#define mp make_pair
#define all(x) x.begin(), x.end()
#define mod 1000000007
#define pii pair<int, int>
#define vi vector<int>
#define vl vector<ll>
#define vpii vector<pii>

void solve()
{
    int n, k;
    cin >> n >> k;

    queue<int>child;

    for (int i = 1; i <= n; i++)
    {
        child.push(i);
    }

    while (!child.empty())
    {   int m = child.size();
        int eff = k%m;
        // cout<<eff<<endl;
        int ctn = eff;
        
        for(int i=0;i<m;i++){
            if(ctn == 0){
                cout<<eff<<" "<<i<<endl;
                cout<<child.front()<<" ";
                child.pop();
                ctn = eff;
            }else{
                child.push(child.front());
                child.pop();
                ctn--;
            }
        }
        
    }

    
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}