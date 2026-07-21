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
void insert_linked_list(Node *&head, Node *&tail, int vul)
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
void print_linked_list(Node *head)
{
    Node *tail = head;
    while (tail != NULL)
    {
        cout << tail->val << endl;
        tail = tail->next;
    }
}
void sort_link_list(Node *&head)
{
    for (Node *tam = head; tam != NULL;tam= tam->next)
    {
        for (Node *tail = tam->next; tail != NULL;tail= tail->next)
        {
            if (tam->val < tail->val)
            {
                swap(tam->val, tail->val);
            }
        }
    }
}
int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int vul;
    while (true)
    {
        cin >> vul;
        if (vul == -1)
        {
            break;
        }
        insert_linked_list(head, tail, vul);
    }
    sort_link_list(head);
    print_linked_list(head);

    return 0;
}