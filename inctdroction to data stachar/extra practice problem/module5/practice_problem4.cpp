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
void insert_at_tail(Node *&head, Node *&tail, int vul)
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
// void print(Node *head)
// {
//     Node *tam = head;
//     while (tam != NULL)
//     {
//         cout << tam->val << " ";
//         tam = tam->next;
//     }
//     cout << endl;
// }

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int vul;
    while (cin >> vul)
    {

        insert_at_tail(head, tail, vul);
    }
    // print(head);
    int flag = 0;
    Node *tam = head;

    for (Node *i = head; i != NULL; i = i->next)
    {
        for (Node *j = i->next; j != NULL; j = j->next)
        {
            if (i->val > j->val)
            {
                swap(i->val, j->val);
                flag = 1;
                break;
            }
        }
    }

    if (flag)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "Yes" << endl;
    }
    return 0;
}