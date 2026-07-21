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
void insert_vul(Node *&head, Node *&tail, int vul)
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
        insert_vul(head, tail, vul);
    }
   
    int max=head->val;
    int min=head->val;
    Node *tam = head;
    while (tam != NULL)
    {
       if(tam->val>max)
       {
        max=tam->val;
       }
       if(tam->val<min)
       {
        min=tam->val;
       }
        tam = tam->next;
    }
     cout << max-min << endl;
    return 0;
}