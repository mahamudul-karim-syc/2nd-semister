#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[10005];
bool visit[10005];
int level[10005];
int prt[10005];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    visit[src]=true;
    level[src]=0;
    while (!q.empty())
    {
        int prent=q.front();
        q.pop();
        for(int child:adj_list[prent])
        {
            if(!visit[child])
            {
                q.push(child);
                visit[child]=true;
                level[child]=level[prent]+1;
                  prt[child]=prent;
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
    memset(level,-1,sizeof(level));
    memset(prt,-1,sizeof(prt));
    int src,dist;
    cin>>src>>dist;
    bfs(src);
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<i<<" prent -> "<<prt[i]<<endl;
    // }
    vector<int>path;
    int node=dist;
    // while (node!=-1)
    // {
    // cout<<node<<" ";
    // node=prt[node];
    // }
    while (node!=-1)
    {
     path.push_back(node);
     node=node[prt];
    }
    reverse(path.begin(),path.end());
    for(int x:path)
    {
        cout<<x<<" ";
    }
    
   

  
  
  

    
   
    return 0;
}