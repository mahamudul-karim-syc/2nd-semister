#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node *input_tree()
{
    int val;
    cin >> val;
    Node *root;
    if (val == -1)
        root = NULL;
    else
        root = new Node(val);
    queue<Node *> q;
    if (root)
        q.push(root);
    while (!q.empty())
    {
        Node *f = q.front();
        q.pop();
        int l, r;
        cin >> l >> r;
        Node *myleft, *myright;
        if (l == -1)
            myleft = NULL;
        else
            myleft = new Node(l);
        if (r == -1)
            myright = NULL;
        else
            myright = new Node(r);
        f->left = myleft;
        f->right = myright;
        if (myleft)
            q.push(myleft);
        if (myright)
            q.push(myright);
    }
    return root;
}
void rightOuter(Node* root)
{
    if(root==NULL)
    return;
    cout<<root->val<<" ";
    if (root->right) 
        rightOuter(root->right);
     else if (root->left)
        rightOuter(root->left);
}
void leftOuter(Node* root)
{
    if(root==NULL)
    return;
    if (root->left) 
        leftOuter(root->left);
    else if (root->right) 
        leftOuter(root->right);
    cout<<root->val<<" ";
}
int main()
{
    Node *root = input_tree();
   if(root==NULL)
   return 0;
    leftOuter(root->left);
    cout <<root->val<<" ";
    rightOuter(root->right);
    cout << endl;
    return 0;
}
