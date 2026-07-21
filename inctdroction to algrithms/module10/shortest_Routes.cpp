#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e, q;
    cin >> n >> e >> q;
    long long int mat_floyd[n + 5][n + 5];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                mat_floyd[i][j] = 0;
            else
                mat_floyd[i][j] = LLONG_MAX;
        }
    }
    while (e--)
    {
        long long int a, b, c;
        cin >> a >> b >> c;
        mat_floyd[a][b] = min(mat_floyd[a][b], c);
        mat_floyd[b][a] = min(mat_floyd[b][a], c);
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (mat_floyd[i][k] != LLONG_MAX && mat_floyd[k][j] != LLONG_MAX && mat_floyd[i][k] + mat_floyd[k][j] < mat_floyd[i][j])
                {
                    mat_floyd[i][j] = mat_floyd[i][k] + mat_floyd[k][j];
                }
            }
        }
    }
    while (q--)
    {
        int s, d;
        cin >> s >> d;
        if (mat_floyd[s][d] == LLONG_MAX)
        {
            cout << "-1" << endl;
        }
        else
            cout << mat_floyd[s][d] << endl;
    }

    return 0;
}