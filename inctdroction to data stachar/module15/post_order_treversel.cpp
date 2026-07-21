#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *left;
    Node *rihgt;

    Node(int vul)
    {
        this->vul = vul;
        this->left = NULL;
        this->rihgt = NULL;
    }
};
void post_order(Node *root)
{
    if (root == NULL)
        return;
    post_order(root->left);
    post_order(root->rihgt);
    cout << root->vul << " ";
}
int main()
{
    Node *root = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *c = new Node(40);
    Node *d = new Node(50);
    Node *e = new Node(60);
    root->left = a;
    root->rihgt = b;
    a->left = c;
    b->left = d;
    b->rihgt = e;
    post_order(root);
    return 0;
}