#include <bits/stdc++.h>
using namespace std;
class myQueue{
    public:
    list<int>q;
    void push(int val)
    {
        q.push_back(val);
    }
    void pop()
    {
        q.pop_front();
    }
    int front()
    {
        return q.front();
    }
    int back()
    {
        return q.back();
    }
    int size()
    {
        return q.size();
    }
    bool empty()
    {
        return q.empty();
    }
    
};
int main()
{
    myQueue q;
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin>>val;
        q.push(val);
    }
    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
    
    
    return 0;
}