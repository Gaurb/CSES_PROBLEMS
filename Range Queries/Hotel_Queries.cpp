#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Seg
{
    vector<ll> tree;
    int n;

    void build(int ind, int l, int r, vector<int> &arr)
    {
        if (l > r)
            return;
        if (l == r)
        {
            tree[ind] = arr[l];
        }
        else
        {
            int mid = l + (r - l) / 2;
            build(2 * ind + 1, l, mid, arr);
            build(2 * ind + 2, mid + 1, r, arr);

            tree[ind] = max(tree[2 * ind + 1], tree[2 * ind + 2]);
        }
    }

    int query(int val, int ind, int l, int r)
    {
        if (val > tree[ind] || l > r)
            return -1;
        if (l == r)
        {
            tree[ind] -= val;
            return l;
        }
        else
        {
            int mid = l + (r - l) / 2;
            int left = query(val, 2 * ind + 1, l, mid);

            if (left == -1)
            {
                left = query(val, 2 * ind + 2, mid + 1, r);
            }

            tree[ind] = max(tree[2 * ind + 1], tree[2 * ind + 2]);

            return left;
        }
    }

public:
    Seg(int n, vector<int> &arr)
    {
        this->n = n;
        tree.resize(4 * n, 0);
        build(0, 0, n - 1, arr);
    }

    int queryRoom(int val)
    {
        return query(val, 0, 0, n - 1);
    }
};

int main()
{
    int n, m, k;
    cin >> n >> m;

    vector<int> a(n);

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i - 1];
    }

    Seg sg = Seg(n, a);

    for (int i = 0; i < m; i++)
    {

        cin >> k;

        cout << sg.queryRoom(k) + 1 << " ";
    }

    return 0;
}
