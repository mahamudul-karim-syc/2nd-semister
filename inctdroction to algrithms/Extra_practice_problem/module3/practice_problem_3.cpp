#include <bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool visit[1005];
vector<int> node;
int cnt=0;
void dfs(int src)
{
    cnt++;
    visit[src]=true;
    
    for(int child:adj_list[src])
    {
     if(!visit[child])
     {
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
    for (int i = 0; i < n; i++)
    {
        if(visit[i]==false)
        {
           cnt=0;
            dfs(i);
            node.push_back(cnt);
        }
    }
   // cout<<cnt;
    
    
    sort(node.begin(),node.end());
    for(int node2:node)
    {
        cout<<node2<<" ";
    }
    cout<<endl;
    return 0;
}