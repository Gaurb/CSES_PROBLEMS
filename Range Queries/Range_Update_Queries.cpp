#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class SegTree
{

    vector<ll> seg, lazy;
    ll n;

    void build(ll ind, ll l, ll r, vector<ll> &arr)
    {
        if (l > r)
            return;
        if (l == r)
        {
            seg[ind] = arr[l];
            return;
        }

        ll mid = l + (r - l) / 2;
        build(2 * ind + 1, l, mid, arr);
        build(2 * ind + 2, mid + 1, r, arr);

        seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2];
    }

    void updateRange(ll s, ll e, ll val, ll ind, ll l, ll r)
    {
        if (lazy[ind] != 0)
        {
            seg[ind] += (r - l + 1) * lazy[ind];
            if (l != r)
            {
                lazy[2 * ind + 1] += lazy[ind];
                lazy[2 * ind + 2] += lazy[ind];
            }
            lazy[ind] = 0;
        }
        if (l > e || r < s || l > r)
            return;
        if (s <= l and r <= e)
        {
            seg[ind] += (r - l + 1) * val;
            if (l != r)
            {
                lazy[2 * ind + 1] += val;
                lazy[2 * ind + 2] += val;
            }
            return;
        }
        ll mid = l + (r - l) / 2;

        updateRange(s, e, val, 2 * ind + 1, l, mid);
        updateRange(s, e, val, 2 * ind + 2, mid + 1, r);

        seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2];
    }

    ll queryRange(ll s, ll e, ll ind, ll l, ll r)
    {
        if (lazy[ind] != 0)
        {
            seg[ind] += (r - l + 1) * lazy[ind];
            if (l != r)
            {
                lazy[2 * ind + 1] += lazy[ind];
                lazy[2 * ind + 2] += lazy[ind];
            }
            lazy[ind] = 0;
        }
        if (r < s || l > e)
            return 0;
        if (s <= l and r <= e)
            return seg[ind];
        ll mid = l + (r - l) / 2;
        return queryRange(s, e, 2 * ind + 1, l, mid) + queryRange(s, e, 2 * ind + 2, mid + 1, r);
    }

public:
    SegTree(ll n, vector<ll> &arr)
    {
        this->n = n;
        seg.resize(4 * n, 0);
        lazy.resize(4 * n, 0);

        build(0, 0, n - 1, arr);
    }

    void update(ll s, ll e, ll val)
    {
        updateRange(s - 1, e - 1, val, 0, 0, n - 1);
    }

    ll query(ll ind)
    {
        return queryRange(ind - 1, ind - 1, 0, 0, n - 1);
    }
};

int main()
{
    ll n, q, a, b, c, d;
    cin >> n >> q;
    vector<ll> arr(n);
    for (ll &it : arr)
    {
        cin >> it;
    }

    SegTree t = SegTree(n, arr);

    for (ll i = 0; i < q; i++)
    {
        cin >> a;
        if (a == 2)
        {
            cin >> b;
            cout << t.query(b) << endl;
        }
        else
        {
            cin >> b >> c >> d;
            t.update(b, c, d);
        }
    }
    return 0;
}