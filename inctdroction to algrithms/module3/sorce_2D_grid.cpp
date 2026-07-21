#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visit[1005][1005];
int level[1005][1005];
vector<pair<int,int>>d = {{-1,0},{1,0},{0,-1},{0,1}};
int n,m;
bool valid(int i,int j)
{
    if(i<0||i>=n||j<0||j>=m)
    return false;
    else
    return true;

}

void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    visit[si][sj]=true;
    level[si][sj]=0;
    while (!q.empty())
    {
       pair<int,int>prent=q.front();
       q.pop();
       int prent_i=prent.first;
       int prent_j=prent.second;
      // cout<<prent_i<<" "<<prent_j<<endl;
       for (int i = 0; i < 4; i++)
       {
         int ci=prent_i+d[i].first;
         int cj=prent_j+d[i].second;
          if(valid(ci,cj)&&!visit[ci][cj]&&grid[ci][cj]=='.')
         {
            q.push({ci,cj});
            visit[ci][cj]=true;
            level[ci][cj]=level[prent_i][prent_j]+1;
         }
       }
       
    }
    

}
int main()
{
    
    cin>>n>>m;
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin>>grid[i][j];
        }
        
    }
    int si,sj ,dis1,dis2;
    cin>>si>>sj>>dis1>>dis2;
    memset(visit,false,sizeof(visit));
    memset(level,-1,sizeof(level));
    bfs(si,sj);
    cout<<level[dis1][dis2];
    
    return 0;
}