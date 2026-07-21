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
void delete_lenked_list_any_possition(Node *&head,Node* &tail, int idx)
{
    Node *tam = head;
    for (int i = 1; i < idx; i++)
    {
        tam = tam->next;
    }

    Node *deletenode = tam->next;
    tam->next = tam->next->next;
    delete deletenode;
    tail=tam;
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
    cout<<"tail befor delete :"<<tail->val<<endl;
    delete_lenked_list_any_possition(head,tail, 6);
    print_linked_list(head);
    cout<<"tail after delete :"<<tail->val<<endl;

    return 0;
}