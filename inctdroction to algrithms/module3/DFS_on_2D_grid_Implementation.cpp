#include <bits/stdc++.h>
using namespace std;
char grit[105][105];
bool visit[105][105];
vector<pair<int , int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;
bool valid(int i,int j)
{
    if(i<0||i>=n||j<0||j>=m)
    return false;
    else
    return true;
}
void dfs(int srci, int srcj)
{
    cout << srci << " " << srcj<<endl;
    visit[srci][srcj] = true;
    for (int i = 0; i < 4; i++)
    {
        int childi, childj;
        childi = srci + d[i].first;
        childj = srcj + d[i].second;
        cout<<childi<<" "<<childj<<endl;
        // if(valid(childi,childj)&&visit[childi][childj]==false)
        // dfs(childi,childj);
      
    }
}
int main()
{
    
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grit[i][j];
        }
    }
    int si, sj;
    cin>>si>>sj;
    memset(visit,false,sizeof(visit));
    dfs(si, sj);
    return 0;
}