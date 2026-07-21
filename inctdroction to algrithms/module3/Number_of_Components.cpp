#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
int visit[1005];
void dfs(int src)
{
    visit[src] = true;
    for (int child : adj_list[src])
    {
        if (!visit[child])

            dfs(child);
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
    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (visit[i] == false)
        {
             cnt++;
            dfs(i);
        }
    }
     cout<<cnt<<endl;

    return 0;
}