#include <bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>st,st2;
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
       int val;
       cin>>val;
       st.push(val);
    }
    while (!st.empty())//copy kore rakci ai kane
    {
      st2.push(st.top());
      st.pop();
    }
    while (!st2.empty())
    {
       cout<<st2.top()<<" ";
       st2.pop(); 
    }
    cout<<endl;
    return 0;
}