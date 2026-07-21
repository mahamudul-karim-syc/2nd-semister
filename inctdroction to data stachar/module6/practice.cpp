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
 void insert_linked_list(Node* &head,Node* &tail,int vul)
 {
    Node* newnode=new Node(vul);
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    // Node* tail=head;
    // while (tail->next!=NULL)
    // {
    //     tail=tail->next;

    // }
    tail->next=newnode;
    tail=newnode;
    
 }
 void  print_linked_list(Node* head)
 {
    Node* tail=head;
    while (tail!=NULL)
    {
        cout<<tail->val<<endl;
        tail=tail->next;
    }
    
 }


void  delete_lenked_list_any_position(Node* &head,int idx)
{
    Node* tam=head;
    for (int i = 1; i < idx; i++)
    {
        tam=tam->next;
    }
    
    Node* deletenode=tam->next;
    tam->next=tam->next->next;
    delete deletenode;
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
        insert_linked_list(head,tail,vul);
    }
   // print_linked_list(head);
   
   delete_lenked_list_any_position(head,3);
   print_linked_list(head);
    
    return 0;
}