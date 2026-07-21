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
void insert_at_tail(Node*& head,Node*& tail,int vul)
{
    Node* newnode=new Node(vul);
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
void print_linked_list(Node* head)
{
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->vul<<" ";
        tam=tam->next;
    }
    cout<<endl;
}
void revers(Node*& head,Node*& tail)
{
    for (Node* i = head,*j=tail;i!=j&&i->prev!=j ;i=i->next,j=j->prev)
    {
       swap(i->vul,j->vul);
    } 
}

int main()
{
    Node* head=NULL;
    Node* tail=NULL;
    int vul;
    while (true)
    {
     cin>>vul;
     if(vul==-1)
     {
        break;
     }
     insert_at_tail(head,tail,vul);
    }
    print_linked_list(head);
    cout<<head->vul<<endl;
    cout<<tail->vul<<endl;
    revers(head,tail);
     print_linked_list(head);
     cout<<head->vul<<endl;
    cout<<tail->vul<<endl;
    
    return 0;
}