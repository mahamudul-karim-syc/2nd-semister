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

void insert_any_possition(Node *head, int idx, int val)
{
    Node *newnode = new Node(val);
    Node *tam = head;
    for (int i = 1; i < idx; i++)
    {
        tam = tam->next;
    }
    newnode->next = tam->next;
    tam->next = newnode;
}
void print_any_position(Node *head)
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

    insert_any_possition(head, 2, 100);
    insert_any_possition(head, 2, 200);
    insert_any_possition(head, 2, 300);
    print_any_position(head);
    return 0;
}