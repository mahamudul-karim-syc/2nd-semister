#include <bits/stdc++.h>
using namespace std;
int matrix[10005][10005];
int val[10005], wight[10005];
int dp[10005][10005];
int path_sum(int i, int mx_wight)
{
    if (i < 0 || mx_wight <= 0)
        return 0;
    if (dp[i][mx_wight] != -1)
        return dp[i][mx_wight];

    if (wight[i] <= mx_wight)
    {
        int op1 = path_sum(i - 1, mx_wight - wight[i]) + val[i];
        int op2 = path_sum(i - 1, mx_wight);
        dp[i][mx_wight] = max(op1, op2);
        return dp[i][mx_wight];
    }
    else
    {
        int op2 = path_sum(i - 1, mx_wight);
        dp[i][mx_wight] = op2;
        return dp[i][mx_wight];
    }
}
int main()
{
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> matrix[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
           dp[i][j]=-1;

        }
    }

    path_sum(n - 1,m-1);

    return 0;
}
