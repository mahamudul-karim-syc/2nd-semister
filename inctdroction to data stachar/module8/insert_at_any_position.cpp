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
void print_forword(Node* head)
{
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->next;
    }
    cout<<endl;
    
}
void  print_backword(Node *tail)
{
    Node* tam=tail;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->prev;
    }
    cout<<endl;
    
}
void insert_at_any_possition(Node*&head,int idx,int vul)
{
    Node* newnode=new Node(vul);
    Node* tam=head;
    for (int i = 1; i < idx; i++)
    {
        tam=tam->next;

    }
    newnode->next=tam->next;
    tam->next->prev=newnode;
    tam->next=newnode;
    newnode->prev=tam;
    
    
  

}
int main()
{
    Node* head=new Node(100);
     Node* a=new Node(200);
      Node* tail=new Node(300);

      head->next=a;
      a->prev=head;
      a->next=tail;
      tail->prev=a;
     insert_at_any_possition(head,2,500);
      print_forword(head);
       print_backword(tail);
      
    return 0;
}