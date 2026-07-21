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

void insert_at_tail(Node*& head,Node*& tail,int val)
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
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->next;
    }
    cout<<endl;  
}
 void reverse_linked_list(Node*& head,Node*& tail ,Node* tam)
{
    if(tam->next==NULL)
    {
        head=tam;
        return;
    }
    reverse_linked_list(head,tail,tam->next);
    tam->next->next=tam;
    tam->next=NULL;
    tail=tam;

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
        insert_at_tail(head,tail,val);
    }
    reverse_linked_list(head,tail,head);
    print_linked_list(head);
    cout<<head->val<<endl;
    cout<<tail->val<<endl;
    
    return 0;
}