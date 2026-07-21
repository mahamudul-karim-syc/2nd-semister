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
//  void  print_linked_list(Node* head)
//  {
//     Node* tail=head;
//     while (tail!=NULL)
//     {
//         cout<<tail->val<<endl;
//         tail=tail->next;
//     }
    
//  }
void  revers_linked(Node* &tam)
{
    if(tam==NULL)
    {
        return;
    }
     cout<<tam->val<<endl;
     revers_linked(tam->next);
    
}
void delete_lenked_list(Node* &head)
{
    Node* deletenode=head;
    head=head->next;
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
   delete_lenked_list(head);
   delete_lenked_list(head);
   revers_linked(head);
    
    return 0;
}