#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void update(int ind, int l, int r, int val, int i, vector<int> &Seg)
{
    if (l > r)
        return;
    if (l == r and l == i)
    {
        Seg[ind] = val;
    }
    else
    {
        int mid = l + (r - l) / 2;

        if (i <= mid)
        {
            update(2 * ind + 1, l, mid, val, i, Seg);
        }
        else
        {
            update(2 * ind + 2, mid + 1, r, val, i, Seg);
        }

        Seg[ind] = min(Seg[2 * ind + 1], Seg[2 * ind + 2]);
    }
}

int query(int ind, int start, int end, int l, int r, vector<int> &Seg)
{
    if (l > end || start > r || l > r)
        return INT_MAX;
    if (start <= l and r <= end)
        return Seg[ind];

    int mid = l + (r - l) / 2;
    int left = query(2 * ind + 1, start, end, l, mid, Seg);
    int right = query(2 * ind + 2, start, end, mid + 1, r, Seg);

    return min(left, right);
}

int main()
{
    int n, q;
    cin >> n >> q;

    vector<int> arr(n);
    vector<int> segTree1(4 * n, INT_MAX), segTree2(4 * n, INT_MAX);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        update(0, 0, n - 1, arr[i] - (i + 1), i, segTree1);
        update(0, 0, n - 1, arr[i] +( i + 1), i, segTree2);
    }

    while (q--)
    {
        int type;
        cin >> type;
        if (type == 1)
        {
            int k, x;
            cin >> k >> x;
            update(0, 0, n - 1, x - k, k - 1, segTree1);
            update(0, 0, n - 1, x + k, k - 1, segTree2);
        }
        else
        {
            int k;
            cin >> k;
            int left = query(0, 0, k - 1, 0, n - 1, segTree1);
            int right = query(0, k - 1, n-1, 0, n - 1, segTree2);

            cout << min(left + k, right - k) << endl;
        }
    }

    return 0;
}