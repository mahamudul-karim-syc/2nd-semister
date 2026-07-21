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
void insert_tail_linked_list(Node *&head, Node *&tail, int vul)
{
    Node *newnode = new Node(vul);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
    }
    tail->next = newnode;
    tail = newnode;
}
// void print_linked_list(Node *&head)
// {
//     Node *tail = head;
//     while (tail != NULL)
//     {
//         cout << tail->val << endl;
//         tail = tail->next;
//     }p
// }
void  revers_linked_list(Node* tam)
{
    if(tam==NULL)
    {
        return;
    }
   
      revers_linked_list(tam->next);
       cout<<tam->val<<endl;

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
        insert_tail_linked_list(head, tail, vul);
    }
    revers_linked_list(head);
    return 0;
}