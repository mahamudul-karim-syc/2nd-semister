#include <bits/stdc++.h>
using namespace std;
char grid[1000][1000];
bool visit[1000][1000];
vector<pair<int, int>> dmove = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    else
        return true;
}
int cnt = 0;
void dfs(int srci, int srcj)
{
    cnt++;
    visit[srci][srcj] = true;
    for (int i = 0; i < 4; i++)
    {
        int childi, childj;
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
    vector<int> v;
     int cnt1 = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!visit[i][j] && grid[i][j] == '.')
            {
                 cnt1++;
                cnt = 0;
                dfs(i, j);
                v.push_back(cnt);
            }
        }
    }
    sort(v.begin(), v.end());
   
   
        for (int x : v)
        {
            cout << x << " ";
        }
        cout << endl;
    

    return 0;
}