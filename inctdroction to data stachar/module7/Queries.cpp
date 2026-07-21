#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int v;
    Node *next;
    Node(int v)
    {
        this->v = v;
        this->next = NULL;
    }
};

void insert_at_head(Node *&head, Node *&tail, int v)
{
    Node *newnode = new Node(v);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    newnode->next = head;
    head = newnode;
}

void insert_at_tail(Node *&head, Node *&tail, int v)
{
    Node *newnode = new Node(v);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void delete_at_index(Node *&head, Node *&tail, int idx)
{
    if (head == NULL)
    {
        return;
    }
    if (idx == 0)
    {
        Node *deleteNode = head;
        head = head->next;
        if (head == NULL)
        {
            tail = NULL;
        }

        delete deleteNode;
        return;
    }

    Node *tmp = head;
    for (int i = 0; i < idx-1; i++)
    {
        if(tmp->next == NULL)
        {
            return;
        }
        tmp = tmp->next;
    }

    if(tmp->next == NULL)
    {
        return;
    }

    Node* deleteNode = tmp->next;
    tmp->next = deleteNode->next;
    if(deleteNode == tail)
    {
        tail = tmp;
    }

    delete deleteNode;
    
   
}

void print_sll(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->v << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    int q;
    cin >> q;
    while (q--)
    {
        int x, v;
        cin >> x >> v;
        if (x == 0)
        {
            insert_at_head(head, tail, v);
        }
        else if (x == 1)
        {
            insert_at_tail(head, tail, v);
        }
        else if (x == 2)
        {
            delete_at_index(head, tail, v);
        }
        print_sll(head);
    }

    return 0;
}
