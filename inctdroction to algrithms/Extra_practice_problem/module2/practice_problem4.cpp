#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[10005];
bool visit[10005];
int level[10005];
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
    bfs(0);
    int l;
    cin>>l;
   vector<int>ans;
    for (int i = 0; i < n; i++)
    {
       if(level[i]==l)
       ans.push_back(i);
    }
    sort(ans.begin(),ans.end(),greater<int>());
    for(int x:ans)
    {
        cout<<x<<" " ;
    }    
    cout<<endl;
   
    return 0;
}