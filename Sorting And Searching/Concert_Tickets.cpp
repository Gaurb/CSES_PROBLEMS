#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int n, m, x;
    cin >> n >> m;

   multiset<int>mp;


    for (int i = 0; i < n; i++)
    {
        cin >> x;
        mp.insert(x);
    }

    for(int i=0;i<m;i++){
        cin>>x;
        if(mp.empty()) {
            cout << -1 << "\n";
            continue;
        }
        auto y = mp.upper_bound(x);
        if(y == mp.begin()) {
            cout << -1 << "\n";
        } else {
            --y;
            cout << *y << "\n";
            mp.erase(y);
        }
    }

    return 0;
}