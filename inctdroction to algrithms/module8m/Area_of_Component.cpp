#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visit[1005][1005];
vector<pair<int, int>> d = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
int n, m;
int cnt;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    else
        return true;
}
void dfs(int si, int sj)
{
    cnt++;
    visit[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int childi = si + d[i].first;
        int childj = sj + d[i].second;
        if (valid(childi, childj) && !visit[childi][childj] && grid[childi][childj] == '.')
            dfs(childi, childj);
    }
}
int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];
    memset(visit, false, sizeof(visit));
    int min_area = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!visit[i][j] && grid[i][j] == '.')
            {
                cnt = 0;
                dfs(i, j);
                min_area = min(min_area, cnt);
            }
        }
    }
    if (min_area == INT_MAX)
    {
        cout << "-1" << endl;
    }
    else
    {
        cout << min_area << endl;
    }

    return 0;
}