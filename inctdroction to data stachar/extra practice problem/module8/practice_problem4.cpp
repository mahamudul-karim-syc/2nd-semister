#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prv;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prv = NULL;
    }
};
void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head->prv = newnode;
    head = newnode;
}
void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    newnode->prv = tail;
    tail = newnode;
}
void insert_at_any_possition(Node *&head, Node *&tail, int idx, int val)
{
    if (idx == 0)
    {
        insert_at_head(head, tail, val);
        return;
    }
    Node *tam = head;
    for (int i = 0; i < idx-1; i++)
    {
        if (tam == NULL)
        {
           cout << "invalid indx" << endl;
            return;
        }
        tam = tam->next;
    }
    if (tam == NULL)
    {
        cout << "invalid indx" << endl;
        return;
    }
    if (tam->next == NULL)
    {
        insert_at_tail(head, tail, val);
        return;
    }
     Node *newnode = new Node(val);
    newnode->next = tam->next;
    tam->next->prv = newnode;
    tam->next = newnode;
    newnode->prv = tam;
    return;
}
void print_FLLS(Node *&head)
{
    Node *tam = head;
    while (tam != NULL)
    {
        cout << tam->val << " ";
        tam = tam->next;
    }
    cout << endl;
}
void print_BLLS(Node *&tail)
{
    Node *tam = tail;
    while (tam != NULL)
    {
        cout << tam->val << " ";
        tam = tam->prv;
    }
    cout << endl;
}
int size(Node* head)
{
    Node* tam=head;
    int cnt=0;
    while (tam!=NULL)
    {
        cnt++;
        tam=tam->next;
    }
    return cnt;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int q;
    cin >> q;
    while (q--)
    {
        int idx, val;
        cin >> idx >> val;
        if(idx>size(head))
        {
            cout<<"invled idx"<<endl;
        }
        else{
            insert_at_any_possition(head, tail, idx, val);
        print_FLLS(head);
        print_BLLS(tail);

        }
        
     } 

    return 0;
}