#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *next;

    Node(int vul)
    {
        this->vul = vul;
        this->next = NULL;
    }
};
class myQueqe{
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
        tail=newnode;
    }
    void pop()
    {
        sz--;
        Node* deletnode=head;
        head=head->next;
        delete deletnode;
        if(head==NULL)
        {
            tail=NULL;
        }
    }
    int fornt()
    {
        return head->vul;
    }
    int back()
    {
        return tail->vul;
    }
    int size()
    {
        return sz;
    }
    bool empty()
    {
        return head==NULL;
    }
};
int main()
{
    myQueqe q;
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin>>val;
        q.push(val);
    }
    //cout<<q.fornt()<<q.back()<<q.size()<<endl;
    while (!q.empty())
    {
        cout<<q.fornt()<<" ";
        q.pop();
    }
    cout<<endl;
    
    
    
    return 0;
}