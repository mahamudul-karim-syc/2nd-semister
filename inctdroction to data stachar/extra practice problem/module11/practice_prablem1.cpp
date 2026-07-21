#include <bits/stdc++.h>
using namespace std;
class mystack{
    public:
    list<int>mylist;
    void push(int val)
    {
        mylist.push_back(val);
    }
    void pop()
    {
        mylist.pop_back();
    }
    int top()
    {
        return mylist.back();
    }
    int size()
    {
        return mylist.size();
    }
    bool empty()
    {
        return mylist.empty();
    }
};
int main()
{
    mystack st;
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin>>x;
        st.push(x);
    }
    mystack st2;
    int m;
    cin>>m;
    for (int i = 0; i < m; i++)
    {
        int y;
        cin>>y;
        st2.push(y);
    }
    if(n==m)
    {
      bool flag=false;
      while (!st.empty()&&!st2.empty())
      {
        if(st.top()!=st2.top())
        {
            flag=true;
            break;
        }
       st.pop();
       st2.pop();
       
      }
      if(flag==true)
      {
         cout<<"NO"<<endl;
      }
      else{
        cout<<"YES"<<endl;
      }
    }
    else{
        cout<<" size NO"<<endl;
    }
    return 0;
}
