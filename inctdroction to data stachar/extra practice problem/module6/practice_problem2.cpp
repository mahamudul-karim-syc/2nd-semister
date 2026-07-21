#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void  insert_at_linked_list(Node*& head,Node*& tail,int val)
{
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
void print_recurstion(Node* n)
{
    if(n==NULL)
    {
        return;
    }
   // cout<<n->val<<" ";
    print_recurstion(n->next);
}
void print_revers(Node* n)
{
    if(n==NULL)
    {
        return;
    }
    print_revers(n->next);
    cout<<n->val<<" ";

}


int main()
{
    Node* head=NULL;
    Node* tail=NULL;
    int val;
    while (true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
           
        }
         insert_at_linked_list(head,tail,val);
    }
    print_recurstion(head);
   // cout<<endl;
    print_revers(head);









   
    
    

    return 0;
}