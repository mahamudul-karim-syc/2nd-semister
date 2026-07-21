#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *next;
    Node *prev;

    Node(int vul)
    {
        this->vul = vul;
        this->next = NULL;
        this->prev =NULL;
    }
};
class mystack{
    public:
   Node* head=NULL;
   Node* tail=NULL;
   int sz=0;
    void push(int val)
    {
        sz++;
        Node* newnode=new Node(val);
        if(head==NULL)
        {
            head=newnode;
            tail=newnode;
            return;
        }
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
       
    }
    void pop()
    {
      sz--;
      Node* deletenode=tail;
      tail=tail->prev;
      delete deletenode;
      if(tail==NULL)
      {
        head=NULL;
        return;
      }
      tail->next=NULL;
    }
    int top()
    {
       return tail->vul;
    }
    int size()
    {
        return sz;
    }
    int empty()
    {
        return head==NULL;
    }
};
int main()
{
    mystack st;
   
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        int val;
        cin>>val;
        st.push(val);
    }
    
    while (!st.empty())
    {
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
       
    return 0;
}