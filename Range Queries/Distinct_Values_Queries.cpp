#include <bits/stdc++.h>
using namespace std;

struct Query {
    int l, r, idx;
};

const int MAXN = 200000;
int n, q;
int arr[MAXN+1];
int freq[MAXN+1];
int answer[MAXN+1];
int distinct = 0;

int BLOCK;

void add(int x) {
    freq[x]++;
    if (freq[x] == 1) distinct++;
}
void remove(int x) {
    freq[x]--;
    if (freq[x] == 0) distinct--;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> arr[i];

    vector<Query> queries(q);
    for (int i = 0; i < q; i++) {
        cin >> queries[i].l >> queries[i].r;
        queries[i].idx = i;
    }

    BLOCK = sqrt(n);
    sort(queries.begin(), queries.end(), [&](Query &a, Query &b) {
        if (a.l / BLOCK != b.l / BLOCK) return a.l < b.l;
        return (a.l / BLOCK % 2) ? (a.r > b.r) : (a.r < b.r);
    });

    int L = 1, R = 0;
    for (auto &qr : queries) {
        while (L > qr.l) add(arr[--L]);
        while (R < qr.r) add(arr[++R]);
        while (L < qr.l) remove(arr[L++]);
        while (R > qr.r) remove(arr[R--]);
        answer[qr.idx] = distinct;
    }

    for (int i = 0; i < q; i++) cout << answer[i] << "\n";
}
