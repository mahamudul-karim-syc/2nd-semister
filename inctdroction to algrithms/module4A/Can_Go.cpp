#include <bits/stdc++.h>
using namespace std;
char grid[10005][10005];
bool visit[10005][10005];
vector<pair<int, int>> dmove = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
    {
         return false;
    }  
    else
    {
         return true;
    }
}
void dfs(int srci, int srcj)
{
    visit[srci][srcj] = true;
    for (int i = 0; i < 4; i++)
    {
        int childi = srci + dmove[i].first;
        int childj = srcj + dmove[i].second;
        if (valid(childi, childj) && !visit[childi][childj] && grid[childi][childj] != '#')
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

    int src, src, endingrow, endingcolum;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 'A')
            {
                src = i;
                src = j;
            }
            if (grid[i][j] == 'B')
            {
                endingrow = i;
                endingcolum = j;
            }
        }
    }
    memset(visit, false, sizeof(visit));
    dfs(src, src);
    if (visit[endingrow][endingcolum] == true)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}