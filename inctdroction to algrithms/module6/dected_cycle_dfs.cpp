#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visit[1005];
bool path_visit[1005];
int cycle;
void dfs(int src)
{
    visit[src]=true;
    path_visit[src]=true;
    for(int child:adj_list[src])
    {
       if(visit[child]&&path_visit[child])
       cycle=true;
       if(!visit[child])
       dfs(child);

    }
    //return;
    path_visit[src]=false;
}
int main()
{
    int n,e;
    cin>>n>>e;
  
    while (e--)
    {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
    }
    memset(visit,false,sizeof(visit));
    memset(path_visit,false,sizeof(path_visit));
    for(int i=0;i<n;i++)
    {
        if(!visit[i])
        dfs(i);
    }
    if(cycle)
    cout<<"cycle dectate"<<endl;
    else
    cout<<"cycle not dectate"<<endl;
    
    return 0;
}