#include <bits/stdc++.h>
using namespace std;
int prent[1005];
vector<int>adj_list[1005];
bool visit[1005];
bool cycle=false;
void dfs(int src)
{
    visit[src]=true;
    for(int child:adj_list[src])
    {
        if(visit[child]&&child!=prent[src])
        cycle=true;
        if(!visit[child])
       {
        prent[child]= src;
        dfs(child);
         
       }
      
    }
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
        adj_list[b].push_back(a);
    }
    memset(visit,false,sizeof(visit));
    memset(prent,-1,sizeof(prent));
    for(int i=0;i<n;i++)
    {
        if(!visit[i])
        dfs(i);
    }
    if(cycle)
        cout<<"cycle dected"<<endl;
    else
        cout<<"cycle not dected"<<endl;
    
    
    return 0;
}