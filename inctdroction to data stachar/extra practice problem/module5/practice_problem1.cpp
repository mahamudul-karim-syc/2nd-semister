#include <bits/stdc++.h>
using namespace std;
int list_size=0;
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
    list_size++;
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

// int list_size(Node *&head)
// {
//     int count=0;
//     while (head!=NULL)
//     {
//         count++;
//         head=head->next;

//     }
//     return count;
// }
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
        insert_at_tail(head, tail, vul);
    }
    
    //cout<<"size -> "<<list_size(head)<<endl; type 1 loop use 
    cout<<"size -> "<<list_size<<endl;//type 2 dont use for loop use for golobel veryablle

    return 0;
}