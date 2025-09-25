#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
typedef long long ll;


template <typename T>
using ordered_multiset = tree<
    pair<T, int>, null_type, less<pair<T, int>>,
    rb_tree_tag, tree_order_statistics_node_update>;

int main()
{
    int n, m;
    cin >> n >> m;

    ordered_multiset<int> ms;
    vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        ms.insert({x, i});
        a[i] = x;
    }

    for (int i = 0; i < m; i++)
    {
        char type;
        int x, y;
        cin >> type >> x >> y;

        if (type == '?')
        {
            cout << ms.order_of_key({y + 1, 0}) - ms.order_of_key({x, 0}) << endl;
        }
        else
        {
            ms.erase({a[x - 1], x - 1});
            ms.insert({y, x - 1});
            a[x - 1] = y;
        }
    }
    return 0;
}