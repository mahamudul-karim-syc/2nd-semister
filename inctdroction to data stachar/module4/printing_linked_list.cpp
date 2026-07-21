#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *next;

    Node(int vul)
    {
        this->vul = vul;
        this->next = NULL;
    }
};
int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* v = new Node(400);

    head->next = a;
    a->next = b;
    b->next = v;

    // cout << head->vul << endl;
    // cout << head->next->vul << endl;
    // cout << head->next->next->vul << endl;
    // cout << head->next->next->next->vul << endl;
    Node* tam=head;
    while (tam!=NULL)
    {
      cout<<tam->vul<<endl;
      tam=tam->next;
    }
    //akadek ber print korer jono use kore hoy
    //  tam=head;
    // while (tam!=NULL)
    // {
    //   cout<<tam->vul<<endl;
    //   tam=tam->next;
    // }
    
    return 0;
}