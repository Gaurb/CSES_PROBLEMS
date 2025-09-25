#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// #define ll long long

struct Node
{
    ll pefix ;
    ll sufix;
    ll total;
    ll subarray;
    
    Node(ll val = 0) : pefix(val), sufix(val), total(val), subarray(val) {}
};


Node merge(const Node& left,const Node& right ){
    Node n;
    n.total = left.total+right.total;
    n.pefix = max(left.pefix,right.pefix+left.total);
    n.sufix = max(left.sufix+right.total,right.sufix);
    n.subarray = max({left.subarray,right.subarray,left.sufix+right.pefix});
    return n;
}

void update(ll ind, ll l, ll r, ll i, ll val, vector<Node> &seg)
{
    if (l > r)
        return;
    if (l == r and l == i)
    {
       seg[ind] = Node(val);
        return;
    }

    ll mid = l + (r - l) / 2;

    if (i <= mid)
        update(2 * ind + 1, l, mid, i, val, seg);
    else
        update(2 * ind + 2, mid + 1, r, i, val, seg);

    Node &left = seg[2 * ind + 1];
    Node &right = seg[2 * ind + 2];
    
    seg[ind] = merge(left,right);
}

ll getMax(vector<Node> &seg)
{
    return max(0ll,seg[0].subarray);
}

int main()
{
    ll n, m;
    cin >> n >> m;

    vector<ll> arr(n);
    vector<Node> SegTree(4 * n);
    for (ll i = 0; i < n; i++)
    {
        cin >> arr[i];
        update(0, 0, n - 1, i, arr[i], SegTree);
    }

    for (ll i = 0; i < m; i++)
    {
        ll k, x;
        cin >> k >> x;
        update(0, 0, n - 1, k-1,x, SegTree);
        cout << getMax(SegTree) << endl;
    }

    return 0ll;
}