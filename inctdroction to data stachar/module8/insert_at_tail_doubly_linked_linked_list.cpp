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
void insert_at_tail(Node *&head,Node *&tail,int vul)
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

void print_at_tail(Node *&head)
{
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->next;
    }
    cout<<endl;
    
}

int main()
{
    Node* head=new Node(10);
    Node* a=new Node(20);
    Node* tail=new Node(30);
    
    head->next=a;
    a->prev=head;
    a->next=tail;
    tail->prev=a;

    insert_at_tail(head,tail,100);
     insert_at_tail(head,tail,200);
      insert_at_tail(head,tail,300);
    print_at_tail(head);

    return 0;
}