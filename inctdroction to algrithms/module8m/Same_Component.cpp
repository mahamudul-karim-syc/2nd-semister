#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visit[1005][1005];
vector<pair<int, int>> d = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
int n, m;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    else
        return true;
}
void dfs(int si, int sj)
{
    visit[si][sj] = true;
    for (int i = 0; i < 4; i++)
    {
        int childi = si + d[i].first;
        int childj = sj + d[i].second;
        if (valid(childi,childj)&&!visit[childi][childj] && grid[childi][childj] == '.')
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
    int si, sj, di, dj;
    cin >> si >> sj >> di >> dj;
    dfs(si, sj);
    if (visit[di][dj] == true)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}