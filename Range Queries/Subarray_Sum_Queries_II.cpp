#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Node
{
    ll sum;
    ll prefix;
    ll sufix;
    ll maxsubarray;

    Node(ll val = 0) : sum(val), prefix(val), sufix(val), maxsubarray(val) {}

    Node(ll sum, ll prefix, ll sufix, ll subSum) : sum(sum), prefix(prefix), sufix(sufix), maxsubarray(subSum) {}
};

vector<Node> segTree;

Node merge(const Node &left, const Node &right)
{
    Node n;

    n.sum = left.sum + right.sum;
    n.prefix = max(left.prefix, left.sum + right.prefix);
    n.sufix = max(left.sufix + right.sum, right.sufix);
    n.maxsubarray = max({left.maxsubarray, right.maxsubarray, left.sufix + right.prefix});

    return n;
}

void build(ll ind, ll l, ll r, vector<ll> &arr)
{
    if (l == r)
    {
        segTree[ind] = Node(arr[l]);
        return;
    }
    ll mid = l + (r - l) / 2;

    build(2 * ind + 1, l, mid, arr);
    build(2 * ind + 2, mid + 1, r, arr);

    segTree[ind] = merge(segTree[2 * ind + 1], segTree[2 * ind + 2]);
}

Node query(ll ind, ll l, ll r, ll s, ll e)
{
    if (l > e || r < s || l > r)
        return Node(0);
    if (s <= l and r <= e)
    {
        return segTree[ind];
    }
    ll mid = l + (r - l) / 2;

    Node left = query(2 * ind + 1, l, mid, s, e);
    Node right = query(2 * ind + 2, mid + 1, r, s, e);

    return merge(left, right);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll n, q;
    cin >> n >> q;

    vector<ll> arr(n);
    segTree.resize(4 * n);

    for (ll i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    build(0, 0, n - 1, arr);

    while (q--)
    {
        ll a, b;
        cin >> a >> b;
        Node result = query(0, 0, n - 1, a - 1, b - 1);

        cout << max(0ll, result.maxsubarray) << endl;
    }

    return 0;
}