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
void inorder_treversel(Node* root)
{
    if(root==NULL)
    {
        return ;
    }
    inorder_treversel(root->left);
    cout<<root->vul<<" ";
    inorder_treversel(root->right);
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
    root->right = b;
    a->left = c;
    b->left = d;
    b->right = e;
    inorder_treversel(root);
    
    return 0;
}