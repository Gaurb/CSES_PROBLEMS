#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int n, x;
    cin >> n >> x;

    map<int, int> mp;
    int l, r;
    l = r = -1;

    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        int rem = x - val;
        if (mp.find(rem) != mp.end())
        {
            l = mp[rem];
            r = i + 1;
        }
        if (l == -1)
            mp[val] = i + 1;
    }

    if (l != -1)
    {
        cout << l << " " << r << endl;
    }
    else
        cout << "IMPOSSIBLE" << endl;

    return 0;
}