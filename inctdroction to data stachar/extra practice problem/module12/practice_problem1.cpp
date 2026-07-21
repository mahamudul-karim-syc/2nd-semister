#include <bits/stdc++.h>
using namespace std;
int main()
{
    queue<int>q1,q2;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int val;
        cin>>val;
        q1.push(val);
    }
    while (!q1.empty())
    {
        q2.push(q1.front());
        q1.pop();
    }
    
    while (!q2.empty())
    {
        cout<<q2.front()<<" ";
        q2.pop();
    }
    cout<<endl;
    
    return 0;
}