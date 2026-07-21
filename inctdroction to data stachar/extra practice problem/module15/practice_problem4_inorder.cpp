#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *left;
    Node *right;

    Node(int vul)
    {
        this->vul = vul;
        this->left = NULL;
        this->right = NULL;
    } //1,7,2,6,5,11,9,9,5

};
void pre_order(Node* root)
{
    if(root==NULL)
    {
        return;
    }
    pre_order(root->left);
     cout<<root->vul<<" ";//2 7 5 6 11 1 9 5 9
    pre_order(root->right);
}
int main()
{
    Node *root = new Node(1);
    Node *a = new Node(7);
    Node *b = new Node(9);
    Node *c = new Node(2);
    Node *d = new Node(6);
    Node *e = new Node(5);
    Node *f = new Node(11);
    Node *g = new Node(9);
    Node *h = new Node(5);
    root->left=a;
    a->left=c;
    a->right=d;
    d->left=e;
    d->right=f;
    root->right=b;
    b->right=g;
    g->left=h;
    pre_order(root);

    return 0;
}