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

void insert_tail(Node *&head, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        return;
    }
    Node *tam = head;
    while (tam->next != NULL)
    {

        tam = tam->next;
    }
    tam->next = newnode;
}

void print_tail(Node *head)
{
    Node *tam = head;
    while (tam != NULL)
    {
        cout << tam->val << endl;
        tam = tam->next;
    }
}
int main()
{
    Node *head = NULL;
    // Node *head = new Node(10);
    // Node *a = new Node(20);
    // Node *b = new Node(30);

    // head->next = a;
    // a->next = b;

    insert_tail(head, 40);
    insert_tail(head, 50);
    insert_tail(head, 60);
    print_tail(head);

    return 0;
}

// type 1
//  #include <bits/stdc++.h>
//  using namespace std;
//  class Node
//  {
//  public:
//      int val;
//      Node *next;

//     Node(int val)
//     {
//         this->val = val;
//         this->next = NULL;
//     }
// };

// void insert_tail(Node *&head, int val)
// {
//     Node *newnode = new Node(val);
//     Node *tam = head;
//     while (tam->next != NULL)
//     {

//         tam = tam->next;
//     }
//     tam->next = newnode;
// }

// void print_tail(Node *head)
// {
//     Node *tam = head;
//     while (tam != NULL)
//     {
//         cout << tam->val << endl;
//         tam = tam->next;
//     }
// }
// int main()
// {
//     Node *head = new Node(10);
//     Node *a = new Node(20);
//     Node *b = new Node(30);

//     head->next = a;
//     a->next = b;

//     insert_tail(head, 40);
//     print_tail(head);

//     return 0;
// }