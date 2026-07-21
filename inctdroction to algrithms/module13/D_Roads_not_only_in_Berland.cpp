#include <bits/stdc++.h>
using namespace std;
int prent[1005];
int grup_size[1005];
int find(int node)
{
    if(prent[node]==-1)
    {
        return node;
    }
    int leder=find(prent[node]);
    return leder;
}
void dsu_union(int node1,int node2)
{
    int leder1=find(node1);
    int leder2=find(node2);
   if(grup_size[leder1] < grup_size[leder2])
{
    prent[leder1] = leder2;
    grup_size[leder2] += grup_size[leder1]; 
}
else
{
    prent[leder2] = leder1;
    grup_size[leder1] += grup_size[leder2];
}
}
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        prent[i]=-1;
        grup_size[i]=1;
    }   
    vector<pair<int,int>>rmv;
    vector<pair<int,int>>creat;
    for(int i=1;i<=n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        int lederA=find(a);
        int lederB=find(b);
        if(lederA==lederB)
        {
             rmv.push_back({a,b});
        }
           
        else
            dsu_union(a,b);
    }
    for (int i = 2; i <= n; i++)
    {
        int leder1=find(1);
        int leder2=find(i);
        if(leder1!=leder2)
        {
              creat.push_back({1,i});
              dsu_union(1,i);
        }
      
    }
    cout<<rmv.size()<<endl;
    for (int i=0;i<rmv.size();i++)
    {
        cout<<rmv[i].first<<" "<<rmv[i].second<<" "<<creat[i].first<<" "<<creat[i].second<<endl;
    }
    
    
    return 0;
}