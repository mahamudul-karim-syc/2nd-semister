#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *next;
    Node *prev;
    Node(int vul)
    {
        this->vul = vul;
        this->next = NULL;
        this->prev = NULL;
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
    head->prev = newnode;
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
    newnode->prev = tail;
    tail = newnode;
}
void insert_at_any_possition(Node *&head, Node *&tail, int idx, int val)
{
    Node *newnode = new Node(val);
    Node *temp = head;
    for (int i = 1; i < idx; i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next->prev = newnode;
    temp->next = newnode;
    newnode->prev = temp;
}
void print_forword(Node *head)
{
    Node *temp = head;
    cout << "L -> ";
    while (temp != NULL)
    {
        cout << temp->vul << " ";
        temp = temp->next;
    }
    cout << endl;
}
void print_beckword(Node *tail)
{
    Node *temp = tail;
    cout << "R -> ";
    while (temp != NULL)
    {
        cout << temp->vul << " ";
        temp = temp->prev;
    }
    cout << endl;
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int q;
    cin >> q;
    int size = 0;
    while (q--)
    {
        int idx, val;
        cin >> idx >> val;
        if (idx == 0)
        {
            insert_at_head(head, tail, val);
            size++;
            print_forword(head);
            print_beckword(tail);
        }
        else if (idx == size)
        {
            insert_at_tail(head, tail, val);
            size++;
            print_forword(head);
            print_beckword(tail);
        }
        else if (idx > size)
        {
            cout << "Invalid" << endl;
        }
        else
        {
            insert_at_any_possition(head, tail, idx, val);
            size++;
            print_forword(head);
            print_beckword(tail);
        }
    }
    return 0;
}