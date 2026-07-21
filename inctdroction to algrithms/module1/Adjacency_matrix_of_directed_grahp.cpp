#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    int directed_matrix[n][n];
    memset(directed_matrix,0,sizeof(directed_matrix));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
           if(i==j)
           directed_matrix[i][j]=1;
        }
    }
    for (int i = 0; i < e; i++)
    {
        int a,b;
        cin>>a>>b;
        directed_matrix[a][b]=1;
    }
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<directed_matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}