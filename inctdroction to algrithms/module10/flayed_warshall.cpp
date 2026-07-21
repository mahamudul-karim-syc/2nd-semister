#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    int mat_floyd[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                mat_floyd[i][j] = 0;
            else
                mat_floyd[i][j] = INT_MAX;
        }
    }
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        mat_floyd[a][b] = c;
        // mat_floyd[b][a]=c;//undricted graph
    }
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (mat_floyd[i][k] != INT_MAX && mat_floyd[k][j] != INT_MAX && mat_floyd[i][k] + mat_floyd[k][j] < mat_floyd[i][j])
                {
                    mat_floyd[i][j] = mat_floyd[i][k] + mat_floyd[k][j];
                }
            }
        }
    }
        for (int i = 0; i < n; i++)
        {

            for (int j = 0; j < n; j++)
            {
                if (mat_floyd[i][j] == INT_MAX)
                {
                    cout << "inf" << " ";
                }
                else
                    cout << mat_floyd[i][j] << " ";
            }
            cout << endl;
        }
    return 0;
}