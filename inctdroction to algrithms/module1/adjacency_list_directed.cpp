#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    vector<int> dir_adj_list[n];
    while (e--)
    {
        int a,b;
        cin>>a>>b;
        dir_adj_list[a].push_back(b);
        dir_adj_list[b].push_back(a);

    }
    for (int i = 1; i < n; i++)
    {
        cout<<i<<" -> ";
        for(int x:dir_adj_list[i])
        {
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}