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
    q.push(root);
    while (!q.empty())
    {
        //ber kore anty hobe
        Node* f=q.front();
        q.pop();
        //kj kotre hobe 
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
        //child ke push korte hobe;
        if(f->left!=NULL)
        q.push(f->left);
        if(f->right!=NULL)
        q.push(f->right); 
    }
    return root;
}
int count_recation(Node* root)
{
    if(root==NULL)
    return 0;
    int l=count_recation(root->left);
    int r=count_recation(root->right);
    return l+r+1;
}
int main()
{
    Node* root=input_tree();
    cout<<count_recation(root);

    return 0;
}