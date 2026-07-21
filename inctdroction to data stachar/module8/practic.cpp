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


void insert_delete_DLL(Node *&head,int idx)
 {
    Node* tam=head;
    for (int i = 1; i < idx; i++)
    {
       tam=tam->next;
    }
    Node* deletenode=tam->next;
    tam->next=deletenode->next;
    tam->next->prev=tam;
    delete deletenode;

    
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

    insert_delete_DLL(head,1);
    
    
    print_FDLL(head);
    print_BDLL(tail);

    return 0;
}