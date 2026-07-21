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

void insert_tail(Node* &head,Node* &tail,int val)
{
    Node* newnode=new Node(val);
   if(head==NULL)
   {
    head=newnode;
    tail=newnode;
   }
    tail->next=newnode;
    tail=tail->next;
    
}
void print_tail(Node* head)
{
    Node* tam=head;
    while (tam!=NULL)
    {
        cout<<tam->val<<endl;
        tam=tam->next;
    }
    
}

int main()
{
    Node* head=new Node(10);
        Node* a=new Node(20);
        
       // Node* b=new Node(30);
            Node* tail=new Node(30);
            head->next=a;
           // a->next=b;
            a->next=tail;

           // insert_tail(head,40);
             insert_tail(head,tail,40);
             insert_tail(head,tail,50);
            print_tail(head);
            cout<<"tail"<<tail->val<<endl;

    return 0;
}