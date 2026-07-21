#include <bits/stdc++.h>
using namespace std;
int main()
{
    // vector <int>v={1,2,3};
    // vector <int>v2;
    // v2=v;
    // for(int i=0;i<v2.size();i++)
    // {
    //     cout<<v2[i]<<" ";
    // }

    // vector <int>v={1,2,3,4,5};
    // v.push_back(6);
    // v.push_back(7);
    // cout<<v.size();

    // vector <int>v={1,2,3,4,5};
    // v.pop_back();
    // v.pop_back();
    // cout<<v.size();

    // vector<int>v={1,2,3,4,5,6};
    // v.insert(v.begin()+2,10);
    // for(int i=0;i<v.size();i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    //  vector<int>v={1,2,3,4,5,6};
    // v.erase(v.begin()+1,v.begin()+5);
    // for(int i=0;i<v.size();i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    // for(int x:v)
    // {
    //     cout<<x<<" ";
    // }
    // vector <int>v={1,2,3,4,5,2,8};
    // replace(v.begin(),v.end(),2,100);
    // for(int x:v)
    // {
    //     cout<<x<<" ";
    // }

    vector <int>v={1,2,3,4,5,6,7};
     auto it = find(v.begin(), v.end(), 10);
   // cout<<*it<<" ";
    if(it==v.end())
    {
        cout<<"not found";
    }
    else{
        cout<<"found";
    }
    return 0;
}