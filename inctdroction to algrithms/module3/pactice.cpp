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
void dfs(int si,int sj)
{
    cout<<si<<" "<<sj<<endl;
    visit[si][sj]=true;
    for(int i=0;i<4;i++)
    {
       int ci=si+d[i].first;
       int cj=sj+d[i].second;
      //  cout<<ci<<" "<<cj<<endl;
        if(valid(ci,cj)&&!visit[ci][cj])
        dfs(ci,cj);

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
    dfs(src1,src2);
   
    return 0;
}