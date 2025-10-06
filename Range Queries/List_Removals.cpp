#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<int> arr, tree;

void build(int ind, int l, int r)
{
  if (l == r)
  {
    tree[ind] = 1;
    return;
  }
    int mid = l + (r - l) / 2;

    build(2 * ind + 1, l, mid);
    build(2 * ind + 2, mid + 1, r);

    tree[ind] = tree[2 * ind + 1] + tree[2 * ind + 2];
  
}

void update(int ind, int l, int r, int k)
{
  if (l == r)
  {
    tree[ind] = 0;
    return;
  }
  int mid = l + (r - l) / 2;
  if (k <= tree[2 * ind + 1])
  {
    update(2 * ind + 1, l, mid, k);
  }
  else
  {
    update(2 * ind + 2, mid + 1, r, k - tree[2 * ind + 1]);
  }

  tree[ind] = tree[2 * ind + 1] + tree[2 * ind + 2];
}

int query(int ind, int l, int r, int k)
{
  if (l == r)
  {
    // cout<<l<<endl;
    // for(int i: arr) cout<<i<<" ";
    // cout<<endl;
    return arr[l];
  }
  int mid = l + (r - l) / 2;
  if (k <= tree[2 * ind + 1])
  {
    return query(2 * ind + 1, l, mid, k);
  }
  else
  {
    return query(2 * ind + 2, mid + 1, r, k - tree[2 * ind + 1]);
  }
}

int main()
{
  int n;
  cin >> n;

  arr.resize(n);
  
  for (int &x : arr)
  cin >> x;
  
  tree.resize(4 * n);
  // for(int i: arr) cout<<i<<" ";
  // cout<<endl;

  build(0, 0, n - 1);
  int t = n;
  // for(auto x: tree) cout<<x<<" ";
  // cout<<endl;

  while (t--)
  {
    int q;
    cin >> q;
    // cout<<q<<endl;

    cout<<query(0,0,n-1,q)<<" ";
    update(0,0,n-1,q);
  }

  return 0;
}