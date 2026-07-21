#include <bits/stdc++.h>
using namespace std;
int main()
{
    // //type 1
    // list<int>mylist;
    // cout<<mylist.size()<<endl;
    // //type 2
    // list<int>mylist2;
    // cout<<mylist2.max_size()<<endl;
    // //type 3
    // list<int>mylist3;
    // mylist3.clear();
    // cout<<mylist3.size()<<endl;
    // for(int val:mylist3)
    // {
    //     cout<<val;
    // }
    //type 4
//     list<int>mylist4;
//    // mylist4.clear();
//     cout<<mylist4.size()<<endl;
//     if(mylist4.empty())
//     {
//         cout<<"empty"<<endl;
//     }
//     for(int val:mylist4)
//     {
//         cout<<val<<endl;
//     }
    //type 5
    list<int>mylist5(10,3);
    mylist5.resize(15,10);
    for(int val:mylist5)
    {
        cout<<val<<endl;
    }
    return 0;
}