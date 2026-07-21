#include <bits/stdc++.h>
using namespace std;
vector<pair<int,int >>adj_list[1005];
int dis_path[1005];
void dijkstra(int src)
{
    queue<pair<int,int>>q;
    q.push({src,0});
    dis_path[src]=0;
    while (!q.empty())
    {
        pair<int,int>prent=q.front();
        q.pop();
        int prent_node=prent.first;
        int prent_dis=prent.second;
        for(auto child:adj_list[prent_node])
        {
            int child_node=child.first;
            int child_dis=child.second;
            if(prent_dis+child_dis<dis_path[child_node])
            {
                dis_path[child_node]=prent_dis+child_dis;
                q.push({ child_node ,dis_path[child_node]});
            }
        }

    }
    
}
int main()
{
    int n,e;
    cin>>n>>e;
    while(e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }
    for(int i=0;i<n;i++)
    {
        dis_path[i]=INT_MAX;
    }
    dijkstra(0);
    for(int i=0;i<n;i++)
    {
        cout<<i<<" -> "<<dis_path[i]<<endl;
    }
    return 0;
}