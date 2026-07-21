#include <bits/stdc++.h>
using namespace std;
char grid[10005][10005];
bool visit[10005][10005];
vector<pair<int, int>> dmove = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    else
    return true;
}

void dfs(int srci, int srcj)
{
    visit[srci][srcj] = true;
    for (int i = 0; i < 4; i++)
    {    int childi,childj;
         childi = srci + dmove[i].first;
         childj = srcj + dmove[i].second;
        if (valid(childi, childj) && !visit[childi][childj] && grid[childi][childj] == '.')
        {
            dfs(childi, childj);
        }
    }
}

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];

    memset(visit, false, sizeof(visit));

    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!visit[i][j] && grid[i][j] != '#')
            {
                cnt++;
                dfs(i, j);
            }
        }
    }
    cout << cnt << endl;
    return 0;
}