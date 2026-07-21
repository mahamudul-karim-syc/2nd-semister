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
void insert_at_head_LLS(Node *&head, Node *tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

void insert_at_tail_LLS(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void insert_at_any_possition_LLS(Node *&head, int idx, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        return;
    }
    Node *tam = head;
    for (int i = 1; i < idx; i++)
    {
        tam = tam->next;
    }
    newnode->next = tam->next;
    tam->next = newnode;
}
// int size(Node* head)
// {
//     Node *tam = head;
//     int size = 0;
//     while (tam != NULL)
//     {
//         size++;
//         tam = tam->next;
//     }
//     return size;
// }
void print(Node *head)
{
    Node *tam = head;
    while (tam != NULL)
    {
        cout << tam->val << " ";
        tam = tam->next;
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

        insert_at_tail_LLS(head, tail, val);
    }
     Node *tam = head;
    int size = 0;
    while (tam != NULL)
    {
        size++;
        tam = tam->next;
    }

    int quary;
    cin >> quary;
    while (quary--)
    {
        int idx, val;
        cin >> idx >> val;
        //int sz = size(head);
       
        if (idx < 0 || idx > size)
        {
            cout << "Invalid" << endl;
        }
        else
        {

            if (idx == 0)
            {
                insert_at_head_LLS(head, tail, val);
                size++;
                print(head);
            }
            else if (idx == size)
            {
                insert_at_tail_LLS(head, tail, val);
                size++;
                print(head);
            }
            else
            {
                insert_at_any_possition_LLS(head, idx, val);
                size++;
                print(head);
            }
        }
    }

    return 0;
}