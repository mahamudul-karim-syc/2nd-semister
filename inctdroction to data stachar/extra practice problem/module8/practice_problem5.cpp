#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node* prv;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prv=NULL;

    }
};
void insert_at_LLS(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
   
    newnode->prv=tail;
    tail->next = newnode;
    tail = newnode;
}
void sort_LLS(Node *head)
{
    for (Node* i = head; i!=NULL; i=i->next)
    {
        for (Node* j = i->next;j!=NULL; j=j->next)
        {
            if(i->val<j->val)
            {
                swap(i->val,j->val);
            }
        }
        
    }
}
void print_FLLS(Node *head)
{
    Node *tam = head;
    while (tam != NULL)
    {
        cout << tam->val << " ";
        tam = tam->next;
    }
    cout << endl;
}
void print_BLLS(Node *tail)
{
    Node *tam = tail;
    while (tam != NULL)
    {
        cout << tam->val << " ";
        tam = tam->prv;
    }
    cout << endl;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int val;
    while (true)
    {
        cin >> val;
        if (val == -1)
        {
            break;
        }
        insert_at_LLS(head, tail, val);
    }
    sort_LLS(head);
    print_FLLS(head);
    print_BLLS(tail);

    return 0;
}