#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visit[1005][1005];
int level[1005][1005];
pair<int, int> prent_path[1005][1005];
vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int n, m;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    else
        return true;
}
void bfs(int srci, int srcj)
{
    queue<pair<int, int>> q;
    q.push({srci, srcj});
    visit[srci][srcj] = true;
    level[srci][srcj] = 0;
    while (!q.empty())
    {
        pair<int, int> prent = q.front();
        q.pop();
        int par_i = prent.first;
        int par_j = prent.second;
        for (int i = 0; i < 4; i++)
        {
            int childi = par_i + d[i].first;
            int childj = par_j + d[i].second;
            if (valid(childi, childj) && !visit[childi][childj] && grid[childi][childj] != '#')
            {
                q.push({childi, childj});
                visit[childi][childj] = true;
                level[childi][childj] = level[par_i][par_j] + 1;
                prent_path[childi][childj] = {par_i, par_j};
            }
        }
    }
}

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> grid[i][j];
    int srci=0, srcj=0, row=0, colum=0;
    cin >> srci >> srcj >> row >> colum;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'R')
            {
                srci = i;
                srcj = j;
            }
            if (grid[i][j] == 'D')
            {
                row = i;
                colum = j;
            }
        }
    }
    memset(visit, false, sizeof(visit));
    memset(level, -1, sizeof(level));
    memset(prent_path, -1, sizeof(prent_path));
    bfs(srci, srcj);
    if (visit[row][colum] == 1)
    {
        int r = row, c = colum;
        while (true)
        {
            pair<int, int> p = prent_path[r][c];
            r = p.first;
            c = p.second;
            if (grid[r][c] == 'R')
            {
                break;
            }
            grid[r][c]='X';
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }
    }
    else{
         for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << grid[i][j];
            }
            cout << endl;
        }

    }
    return 0;
}