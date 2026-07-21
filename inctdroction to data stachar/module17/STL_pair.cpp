#include <bits/stdc++.h>
using namespace std;
int main()
{
   // type 1
    // pair<int ,int>p;
    // p=make_pair(2,3);
    // cout<<p.first<<" "<<p.second<<endl;
    // type 2 
    // pair<string , int> p;
    // p = {"hi",2};
    // cout<<p.first<<endl;
    // cout<<p.second<<endl;
    //type 3
    int n;
    cin>>n;
    vector<pair<int ,int>> v(n);
    for(int i=0;i<n;i++)
    { //chhile amra ai rookom aro onke typer korte parit ta amder data type oper nirvor korbe ki rokom hobe ai ta
        cin>>v[i].first>>v[i].second;
    }
    for(int i=0;i<n;i++)
    {
        cout<<v[i].first<<" "<<v[i].second<<endl;
    }
     return 0;
}



int mx;
int max_hight(TreeNode<int>* root);
{
    if(root==NULL)
    return 0;
    if(root->left==NULL&&root->right==NULL)
    return 1;
    int l=max_hight(root->left);
    int r=max_hight(root->right);
    int d=l+r;
    mx=max(mx,d);
    return max(l,r)+1;
}

int diameterOfBinaryTree(TreeNode<int> *root)
{
    mx=0;
	int h=max_hight(root);
    return mx;
}
