#include <bits/stdc++.h>
using namespace std;
//int sz=0;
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
void insert_at_lenked_list(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
   // sz++;
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
void print(Node *head)
{
    Node *tam = head;
    while (tam != NULL)
    {
        cout << tam->val << " ";
        tam = tam->next;
    }
   // cout<<sz;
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
        if(val==-1)
        {
            break;
        }
        insert_at_lenked_list(head, tail, val);
    }

    Node *head2 = NULL;
    Node *tail2 = NULL;
    int val2;
    while (true)
    {
        cin >> val2;
        if(val2==-1)
        {
            break;
        }
        insert_at_lenked_list(head2, tail2, val2);
    }
    print(head);
    print(head2);
    Node* tam=head;
    int sz=0;
    while (tam != NULL)
    {
       sz++;
       tam = tam->next;
    }
    cout<<sz<<endl;
     Node* tam2=head2;
    int sz2=0;
    while (tam2 != NULL)
    {
       sz2++;
       tam2 = tam2->next;
    }
    cout<<sz2<<endl;
    if(sz==sz2)
    {
        cout<<"Yes"<<endl;
    }
    else{
        cout<<"No"<<endl;
    }
    
    return 0;
}