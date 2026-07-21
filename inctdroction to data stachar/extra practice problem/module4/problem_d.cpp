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
    Node *head = new Node(5);
    Node *a = new Node(7);
    Node *b = new Node(1);
    Node *c = new Node(14);
    Node *d = new Node(3);
    Node *e = new Node(11);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

   // Node *tam = head;
    // Node* sum=0;
    // while (tam != NULL)
    // {
    //     cout << tam->vul << endl;
    //     tam = tam->next;
    // }
    int Sum = 0;
    Node* Temp = head;
    
    while(Temp->next!= d)
    {
        Sum += Temp->vul;
        Temp = Temp->next;
    } 
     Sum -= Temp->vul;
     cout<<Sum<<endl;


     return 0;
}