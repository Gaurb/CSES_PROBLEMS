#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int prefix[1001][1001];

int solve(int a,int b,int c,int d){
    return prefix[c][d] - prefix[c][b-1] - prefix[a-1][d] + prefix[a-1][b-1];
}

int main()
{
    int n, q, a, c, b, d;
    cin >> n >> q;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            char x;
            cin >> x;
            if (x == '*')
            {
                prefix[i][j] = prefix[i][j - 1] + 1;
            }else{
                prefix[i][j] = prefix[i][j - 1];
            }
        }
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            prefix[j][i] += prefix[j - 1][i];
        }
    }


    for (int i = 0; i < q; i++)
    {
        cin >> a >> b >> c >> d;
        cout<<solve(a,b,c,d)<<endl;

    }

    return 0;
}