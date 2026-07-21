#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    int a[n];
    vector<int> mylist[n];
    while (e--)
    {
        int a,b;
        cin>>a>>b;
        mylist[a].push_back(b);
       
    }
    for (int i = 0; i < n; i++)
    {
        cout<<i<<" -> ";
        for(int x:mylist[i])
        {
            cout<<x<<" ";
        }
        cout<<endl;
    }
    
    
    return 0;
}