#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool visit[1005];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    visit[src]=true;
    while (!q.empty())
    {
        int prent=q.front();
        q.pop();
        for(int child:adj_list[prent])
        {
            if(visit[child]==false)
            {
                q.push(child);
                visit[child]=true;
            }
        }
    }
}
int main()
{
    int n,e;
    cin>>n>>e;
    for(int i=0;i<e;i++)
    {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visit,false,sizeof(visit));
    int src,distination;
    cin>>src>>distination;

    bfs(src);
    if(visit[distination])
    cout<<"yes"<<endl;
    else
    cout<<"no"<<endl;
    return 0;
}

