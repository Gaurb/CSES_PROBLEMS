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
    int n, m;
    cin >> n >> m;

    multiset<int> mt;
    set<int> st1, st2;

    for (int i = 0; i < m; i++)
    {
        int x;
        cin >> x;

        int maxi;

        if (st1.empty())
        {
            mt.insert(x);
            mt.insert(n-x);
            maxi = max(x, n - x);
        }
        else
        {
            auto left = st1.lower_bound(x);
            auto right = st1.upper_bound(x);
            int leftWindow, rightWindow;
            if (left == st1.begin())
            {
                leftWindow = 0;
            }
            else
            {
                leftWindow = *--left;
            }

            if (right == st1.end())
            {
                rightWindow = n;
            }
            else
            {
                rightWindow = *right;
            }

            auto y = mt.find(rightWindow-leftWindow);
            // cout<<rightWindow-leftWindow<<" "<<rightWindow<<" "<<leftWindow <<endl;
            if(y!=mt.end()){
                mt.erase(y);
            }

            mt.insert(x-leftWindow);
            mt.insert(rightWindow-x);
        }

        if(!mt.empty()) cout<<*prev(mt.end())<<" ";
        st1.insert(x);
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}