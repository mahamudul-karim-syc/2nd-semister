#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev=NULL;
    }
};
void insert_linked_list(Node* &head,Node*&tail,int vul)
{
    Node* newnode= new Node(vul);
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->next=head;
    head->prev=newnode;
    head=newnode;


}
void print_forword_linked_list(Node *&head)
{
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->next;
    }
    cout<<endl;
    
}


void print_backword_linked_list(Node *tail)
{
    Node* tam=tail;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->prev;
    }
    cout<<endl;
    
}
int main()
{
    Node *head=new Node(10);
     Node *a=new Node(20);
      Node *tail=new Node(30);
     

      head->next=a;
      a->prev=head;
      
      a->next=tail;
      tail->prev=a;
      insert_linked_list( head,tail,100);
       insert_linked_list( head,tail,200);
      print_forword_linked_list(head);
      
       print_backword_linked_list(tail);

    return 0;
}