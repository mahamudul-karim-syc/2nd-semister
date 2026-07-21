#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int>mylist;
    int vul;
    while (true)
    {
        cin>>vul;
        if(vul==-1)
        {
            break;
        }
        mylist.push_back(vul);
    }
    mylist.reverse();
    for(int vul:mylist)
    {
        cout<<vul<<" ";
    }
    cout<<endl;
    
    return 0;
}