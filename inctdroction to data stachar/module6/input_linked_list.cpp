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
void intser_tail(Node *&head, Node *&tail, int vul)
{
    Node *newnode = new Node(vul);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;

    tail = newnode;
}
void print_tail(Node *&head)
{
    Node *tail = head;
    while (tail != NULL)
    {
        cout << tail->val << endl;
        tail = tail->next;
    }
}

int main()
{
    // Node* head=new Node(10);
    //  Node* a=new Node(20);
    //   Node* tail=new Node(30);

    //   head->next=a;
    //   a->next=tail;
    //   intser_tail(head,tail,100);
    //   intser_tail(head,tail,200);
    Node *head = NULL;
    Node *tail = NULL;
    int vul;
    while (true)
    {
       cin>>vul;
       if(vul==-1)
       {
        break;
       }
       intser_tail(head,tail,vul);

    }

    print_tail(head);
    return 0;
}
