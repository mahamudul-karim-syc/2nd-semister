// #include <bits/stdc++.h>
// using namespace std;
// class Node
// {
// public:
//     int vul;
//     Node *next;
//     Node(int vul)
//     {
//         this->vul = vul;
//         this->next = NULL;
//     }
// };
// void insert_at_tail(Node*& head,Node *&tail,int vul)
// {
//     Node* newnode=new Node(vul);
//     if(head==NULL)
//     {
//         head=newnode;
//         tail=newnode;
//         return;
//     }
//     tail->next=newnode;
//     tail=newnode;
// }
// void print_linked_list(Node* head)
// {
//     Node* tam=head;
//     while (tam!=NULL)
//     {
//         cout<<tam->vul<<" ";
//         tam=tam->next; 
//     }
//     cout<<endl;
// }
// void  revers(Node* &head,Node* &tail,Node* tam)
// {
//     if(tam->next==NULL)
//     {
//         head=tam;
//         return;
//     }
//     revers(head,tail,tam->next);
//     tam->next->next=tam;
//     tam->next=NULL;
//     tail=tam;
// }
// int main()
// {
//     Node* head=NULL;
//     Node* tail=NULL;
//     int vul;
//     while (true)
//     {
//      cin>>vul;
//      if(vul==-1)
//      {
//         break;
//      }
//      insert_at_tail(head,tail,vul);
//     }
//      print_linked_list(head);
//      cout<<head->vul<<endl;
//      cout<<tail->vul<<endl;
//      revers(head,tail,head);
//      print_linked_list(head);
//       cout<<head->vul<<endl;
//      cout<<tail->vul<<endl;
//     return 0;
// }
// #include <bits/stdc++.h>
// using namespace std;
// class Node
// {
// public:
//     int vul;
//     Node *next;
//     Node *prev;
//     Node(int vul)
//     {
//         this->vul = vul;
//         this->next = NULL;
//         this->prev =NULL;
//     }
// };
// void insert_at_tail(Node*& head,Node *&tail,int vul)
// {
//     Node* newnode=new Node(vul);
//     if(head==NULL)
//     {
//         head=newnode;
//         tail=newnode;
//         return;
//     }
//     tail->next=newnode;
//     newnode->prev=tail;
//     tail=newnode;
// }
// void print_linked_list1(Node* head)
// {
//     Node* tam=head;
//     while (tam!=NULL)
//     {
//         cout<<tam->vul<<" ";
//         tam=tam->next; 
//     }
//     cout<<endl;
// }
// void  revers(Node*& head,Node* tail)
// {
//     for (Node* i = head, *j=tail;i!=j&&i->prev!=j ;i=i->next,j=j->prev)
//     {
//         swap(i->vul,j->vul); 
//     }
// }
// int main()
// {
//      Node* head=NULL;
//     Node* tail=NULL;
//     int vul;
//     while (true)
//     {
//      cin>>vul;
//      if(vul==-1)
//      {
//         break;
//      }
//      insert_at_tail(head,tail,vul);
//     }
//     print_linked_list1(head);
//     cout<<head->vul<<endl;
//     cout<<tail->vul<<endl;
//     revers(head,tail);
//     print_linked_list1(head);
//      cout<<head->vul<<endl;
//     cout<<tail->vul<<endl;
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *next;

    Node(int vul)
    {
        this->vul = vul;
        this->next = NULL;
    }
};
 void insert_at_tail(Node*& head,Node *&tail,int vul)
{
    Node* newnode=new Node(vul);
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    tail=newnode;
}
int main()
{
    Node* head=new Node(10);
     Node* a=new Node(20);
      Node* b=new Node(30);
       Node* c=new Node(40);
        Node* d=new Node(50);
        head->next=a;
        a->next=b;
        b->next=c;
        c->next=d;
        d->next=a;
        Node* slow=head;
        Node* fast=head;
        bool flag=false;
        while (fast->next!=NULL&&fast->next->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
           if(slow==fast)
           {
            flag=true;
            break;
           }
        }
        if(flag==true)
        {
            cout<<"ceycle dectate"<<endl;
        }
        else{
            cout<<"ceyele not dectate"<<endl;
        }
    return 0;
}