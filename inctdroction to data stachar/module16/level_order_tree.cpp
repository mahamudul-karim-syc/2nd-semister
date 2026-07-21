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
    }
};
void print(Node *root)
{
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *f = q.front();
        q.pop();
        cout << f->vul << " ";
        if (f->left != NULL)
            q.push(f->left);
        if (f->right != NULL)
            q.push(f->right);
    }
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
    a->left = c;
    root->right = b;
    b->left = d;
    b->right = e;
    print(root);
    return 0;
}