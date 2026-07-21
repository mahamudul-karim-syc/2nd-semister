#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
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

    int q;
    cin >> q;
    while (q--)
    {
        int x, y;
        cin >> x >> y;

        if (mat_floyd[x][y] == LLONG_MAX)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << mat_floyd[x][y] << endl;
        }
    }
    return 0;
}
