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
      return  mylist.empty();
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
   while (!st.empty())
   {
    cout<<st.top()<<" ";
    st.pop();
   }
   cout<<endl;
   

    return 0;
}