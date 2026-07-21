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
void insert_at_tail(Node*& head,Node*& tail, int val)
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
void print_linked_list(Node* head)
{
    Node* temp=head;
    while (temp!=NULL)
    {
        cout<<temp->vul<<" ";
        temp=temp->next;
    }
    cout<<endl;
    
}
void  reverse_linked_list(Node*& head,Node*& tail ,Node* temp)
{
    if(temp->next==NULL)
    {
        head=temp;
        return;
    }
    reverse_linked_list(head,tail,temp->next);
    temp->next->next=temp;
    temp->next=NULL;
    tail=temp;
    
}
int main()
{
    Node* head=NULL;
    Node* tail=NULL;
    while (true)
    {
        int val;
        cin>>val;
        if(val==-1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
    print_linked_list(head);
    cout<<head->vul<<endl;
    cout<<tail->vul<<endl;
    reverse_linked_list(head,tail,head);
    print_linked_list(head);
    cout<<head->vul<<endl;
    cout<<tail->vul<<endl;
    return 0;
}