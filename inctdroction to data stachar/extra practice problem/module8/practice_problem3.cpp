#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node *prex;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prex = NULL;
    }
};
void isert_at_linked_list(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    
    tail->next = newnode;
    newnode->prex = tail;
    tail = newnode;
}
void print_forword(Node *head)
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
        isert_at_linked_list(head, tail, val);
    }
    print_forword(head);
    int flag = 1;
    for (Node *i = head, *j=tail; i->next != NULL&&j->prex!=NULL;j=j->prex, i = i->next)
    {
       
            if (i->val != j->val)
            {
                flag = 0;
                break;
            }
        
    }
    if (flag == 1)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }

    return 0;
}