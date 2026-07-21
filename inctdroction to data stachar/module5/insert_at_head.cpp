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
void Insert_at_head(Node *&head, int val)
{
    Node *newnode = new Node(val); // crate a new node
    newnode->next = head;          // canation haed for newnode
    head = newnode;                // head change for newode head
}

void print_linked_list(Node *head)
{
    Node *tam = head;
    while (tam != NULL)
    {
        cout << tam->val << endl;
        tam = tam->next;
    }
}

int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);

    head->next = a;
    a->next = b;
    Insert_at_head(head, 100);
     Insert_at_head(head, 200);
    print_linked_list(head);
    return 0;
}