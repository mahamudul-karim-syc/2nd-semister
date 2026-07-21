#include <bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool visit[1005][1005];
vector<pair<int,int>>d={{-1,0},{1,0},{0,-1},{0,1}};
 int n,m;
bool valid(int i,int j)
{
    if(i<0||i>=n||j<0||j>=m)
    {
        return false;

    }
    else{
        return true;
    }
}
void bfs(int si,int sj)
{
  queue<pair<int,int>>q;
  q.push({si,sj});
  visit[si][sj]=true;
  while (!q.empty())
  {
    pair<int,int> prent=q.front();
    q.pop();
    int print_i=prent.first;
    int print_j=prent.second;

    cout<<print_i<<" "<<print_j<<endl;

    for(int i=0;i<4;i++)
    {
        int ci=print_i+d[i].first;
        int cj=print_j+d[i].second;
        if(valid(ci,cj)&&!visit[ci][cj])
        {
            q.push({ci,cj});
            visit[ci][cj]=true;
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
    int src1,src2;
    cin>>src1>>src2;
    memset(visit,false,sizeof(visit));
    bfs(src1,src2);
   
    return 0;
}