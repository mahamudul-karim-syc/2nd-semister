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
Node* input_tree()
{
    int val;
    cin>>val;
    Node* root;
    if(val==-1)
    root=NULL;
    else
    root=new Node(val);
    queue<Node*> q;
    if(root)
    q.push(root);
    while (!q.empty())
    {
        Node* f=q.front();
        q.pop();
        int l,r;
        cin>>l>>r;
        Node* myleft,*myright;
        if(l==-1)
        myleft=NULL;
        else
        myleft=new Node(l);
        if(r==-1)
        myright=NULL;
        else
        myright=new Node(r);
        f->left=myleft;
        f->right=myright;
        if(f->left)
        q.push(f->left);
        if(f->right)
        q.push(f->right);
    }
    return root; 
}
vector <int>v;
void descending_order(Node* root)
{
    if(root==NULL)
    return ;
    if(root->left==NULL&&root->right==NULL)
    {
         v.push_back(root->vul);
         return;
    }
    descending_order(root->left);
    descending_order(root->right);
}
int main()
{
    Node* root =input_tree();
    descending_order(root);
    sort(v.begin(),v.end(),greater<int>());
    for(int x:v)
    {
        cout<<x<<" ";
    }
    return 0;
}