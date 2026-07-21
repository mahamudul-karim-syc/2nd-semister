#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    int Adj_matrix[n][n];
    // for (int i = 0; i < n; i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         Adj_matrix[i][j]=0;
    //     }
    // }
    memset(Adj_matrix, 0, sizeof(Adj_matrix)); // upre coment kora loop er biled in function
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                Adj_matrix[i][j] = 1;
        }
    }
    for (int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;
        Adj_matrix[a][b] = 1;
        Adj_matrix[b][a] = 1;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << Adj_matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}