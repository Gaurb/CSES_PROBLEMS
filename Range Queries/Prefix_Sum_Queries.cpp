#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Seg
{
    vector<pair<ll, ll>> tree;
    int n;

    void build(int ind, int l, int r, vector<int> &arr)
    {
        if (l == r)
        {
            tree[ind].first = tree[ind].second = arr[l];
            return;
        }
        int mid = l + (r - l) / 2;
        build(2 * ind + 1, l, mid, arr);
        build(2 * ind + 2, mid + 1, r, arr);

        tree[ind].first = tree[2 * ind + 1].first + tree[2 * ind + 2].first;
        tree[ind].second = max(tree[2 * ind + 1].second, tree[2 * ind + 2].second + tree[2 * ind + 1].first);
    }

    void update(int ind, int l, int r, int i, int val)
    {
        if(l>r || l>i || r<i) return;

        if (l == r && l == i)
        {
            tree[ind].first = tree[ind].second = val;
            return;
        }
        int mid = l + (r - l) / 2;
        update(2 * ind + 1, l, mid, i, val);
        update(2 * ind + 2, mid + 1, r, i, val);

        tree[ind].first = tree[2 * ind + 1].first + tree[2 * ind + 2].first;
        tree[ind].second = max(tree[2 * ind + 1].second, tree[2 * ind + 2].second + tree[2 * ind + 1].first);
    }

    pair<ll, ll> query(int ind, int l, int r, int s, int e)
    {
        if (l > r || l > e || s > r)
        {
            return {0, 0};
        }
        if (s <= l and r <= e)
            return tree[ind];

        int mid = l + (r - l) / 2;
        auto left = query(2 * ind + 1, l, mid, s, e);
        auto right = query(2 * ind + 2, mid + 1, r, s, e);

        pair<ll, ll> temp;
        temp.first = left.first + right.first;
        temp.second = max(left.first + right.second, left.second);
        return temp;
    }

public:
    Seg(int n, vector<int> &arr)
    {
        this->n = n;
        tree.resize(4 * n);
        build(0, 0, n - 1, arr);
    }

    ll query(int i, int j)
    {
        auto x = query(0, 0, n - 1, i - 1, j - 1);
        return max({x.first, x.second,0ll});
    }

    void updatePoint(int ind, int val)
    {
        update(0, 0, n - 1, ind - 1, val);
    }
};

int main()
{
    int n, m, a, b, c;
    cin >> n >> m;
    vector<int> arr(n);
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    Seg t = Seg(n,arr);


    for (int i = 0; i < m; i++)
    {
        cin >> a >> b >> c;
        if(a==1){
            t.updatePoint(b,c);
        }else{
            cout<<t.query(b,c)<<endl;
        }
    }

    return 0;
}