#include <bits/stdc++.h>
using namespace std;
int prent[1005];
vector<int> adj_list[1005];
bool visit[1005];
bool flag = false;
void bfs(int src)
{
    queue<int> q;
    q.push(src);
    visit[src] = true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        for (int child : adj_list[par])
        {
            if (visit[child] && prent[par] != child)
            {
                flag = true;
            }
            if (!visit[child])
            {
                visit[child] = true;
                q.push(child);
                prent[child] = par;
            }
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;

    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visit, false, sizeof(visit));
    memset(prent, -1, sizeof(prent));
    for (int i = 0; i < n; i++)
    {
        if (!visit[i])
            bfs(i);
    }
    if (flag)
    {
        cout << "cycle dected" << endl;
    }
    else
    {
        cout << "cycle not dected" << endl;
    }
    return 0;
}