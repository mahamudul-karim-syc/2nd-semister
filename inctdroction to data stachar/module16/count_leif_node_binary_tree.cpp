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
    root=new Node (val);
    queue<Node*>q;
    q.push(root);
    while (!q.empty())
    {
        //ber kore anty hobe
        Node* f=q.front();
        q.pop();
        //kj korte hobe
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
       // child ke push korte hobe
        if(f->left!=NULL)
        q.push(f->left);
        if(f->right!=NULL)
        q.push(f->right);
    }
    return root;
}
int count_left_tree(Node* root)
{
    if(root==NULL)
    return 0;
    if(root->left==NULL&&root->right==NULL)
    return 1;
    int l= count_left_tree(root->left);
    int r= count_left_tree(root->right);
    return l+r;
}
int main()
{
    Node* root=input_tree();
    cout<<count_left_tree(root);
    return 0;
}