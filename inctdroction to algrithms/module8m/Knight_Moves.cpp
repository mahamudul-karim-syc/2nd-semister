#include <bits/stdc++.h>
using namespace std;
char grid[105][105];
bool visit[105][105];
int level[105][105];
vector<pair<int, int>> d = {{-1, 2}, {1, 2}, {1, -2}, {-1, -2}, {2, 1}, {2, -1}, {-2, 1}, {-2, -1}};
int n, m;

bool valid(int i, int j)
{
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    visit[si][sj] = true;
    level[si][sj] = 0;
    while (!q.empty())
    {
        pair<int, int> prent = q.front();
        q.pop();
        int par_i = prent.first;
        int par_j = prent.second;

        for (int i = 0; i < 8; i++)
        {
            int childi = par_i + d[i].first;
            int childj = par_j + d[i].second;
            if (valid(childi, childj) && !visit[childi][childj])
            {
                q.push({childi, childj});
                visit[childi][childj] = true;
                level[childi][childj] = level[par_i][par_j] + 1;
            }
        }
    }
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        int si, sj, di, dj;
        cin >> si >> sj >> di >> dj;
        memset(visit, false, sizeof(visit));
        memset(level, -1, sizeof(level));
        bfs(si, sj);
        cout << level[di][dj] << endl;
    }
    return 0;
}