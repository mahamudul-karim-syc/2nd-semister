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
void insert_at_LLS(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    newnode->prv = tail;
    tail->next = newnode;
    tail = newnode;
}

void print_BLLS(Node *&tail)
{
    Node *tam = tail;
    while (tam != NULL)
    {
        // cout << tam->val << " ";
        tam = tam->prv;
    }
    // cout << endl;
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

    Node *head1 = NULL;
    Node *tail1 = NULL;
    int val1;
    while (true)
    {
        cin >> val1;
        if (val1 == -1)
        {
            break;
        }
        insert_at_LLS(head1, tail1, val1);
    }
    print_BLLS(tail);
    print_BLLS(tail1);
    Node *tam = head;
    int size = 0;
    while (tam != NULL)
    {
        size++;
        tam = tam->next;
    }
    // cout << size << endl;
    Node *tam1 = head1;
    int size1 = 0;
    while (tam1 != NULL)
    {
        size1++;
        tam1 = tam1->next;
    }
    // cout << size1 << endl;

    if (size == size1)
    {
        int flag = 0;

        Node *i = head;
        Node *j = head1;

        while (i != NULL && j != NULL)
        {
            if (i->val != j->val)
            {
                flag = 1;
                break;
            }
            i = i->next;
            j = j->next;
        }
        if (flag == 0)
            cout << "Yes" << endl;

        else
          cout << "No" << endl;
    }

    else
    {
        cout << "No" << endl;
    }

    return 0;
}