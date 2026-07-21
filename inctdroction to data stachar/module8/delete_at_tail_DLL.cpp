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
void print_FDLL(Node* head)
{
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->val<<" ";
        tam=tam->next;
    }
    cout<<endl;
    
}

void print_BDLL(Node* tail)
{
    Node* tam=tail;
    while (tam!=NULL)
    {
       cout<<tam->val<<" ";
       tam=tam->prev;
    }
    cout<<endl;
}


void insert_delete_DLL(Node *&head,Node *&tail)
 {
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
int main()
{
    Node* head=new Node(10);
    Node* a=new Node(20);
    Node* b=new Node(50);
    Node* tail=new Node(30);

    head->next=a;
    a->prev=head;

    a->next=b;
    b->prev=a;
    b->next=tail;
    tail->prev=b;

    insert_delete_DLL(head,tail);
    
    print_FDLL(head);
    print_BDLL(tail);

    return 0;
}