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
void level_order(Node *root, int x)
{
    if (root == NULL)
    {
        cout<<"Invalid"<<endl;
        return;
    } 
    queue<pair<Node *, int>> q;
    q.push({root, 0});
    while (!q.empty())
    {
        Node *f = q.front().first;
        int level = q.front().second;
        q.pop();
        if (level == x)
            cout << f->val << " ";
        if (f->left)
            q.push({f->left, level + 1});
        if (f->right)
            q.push({f->right, level + 1});
    }
}
int max_depth(Node *root)
{
    if (root == NULL)
        return 0;
    int l = max_depth(root->left);
    int r = max_depth(root->right);
    return max(l, r) + 1;
}
int main()
{
    Node *root = input_tree();
    int x;
    cin >> x;
    int hight = max_depth(root);
    if (x >= hight)
    {
        cout << "Invalid" << endl;
    }
    else
    {
        level_order(root, x);
    }
    return 0;
}
