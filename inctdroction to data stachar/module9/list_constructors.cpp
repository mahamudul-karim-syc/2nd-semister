#include <bits/stdc++.h>
using namespace std;
int main()
{
    //type 1
    // list<int>mylist;
    // cout<<mylist.size()<<endl;
    //type 2
    // list<int>mylist(10);
    // cout<<mylist.size()<<endl;
   // type 3
//     list<int>mylist(10,3);
//    // cout<<*mylist.begin()<<endl;
// //    for(auto it=mylist.begin(); it!=mylist.end() ;it++)
// //    {
// //     cout<<*it<<endl;
// //    }
//     for(int val:mylist)
//     {
//         cout<<val<<endl;
//     }
    //type 4
//     list<int>mylist{1,2,3,4,5,6};//array and vactor copy kore rakte pari
//    list<int>mylist2(mylist);   // int array[]={10,20,30};
//                                 //list<int>mylist2(array,array+3);
//    for(int val:mylist2)
//     {
//         cout<<val<<endl;
//     }

//type 5
// int array[]={10,20,30};
// list<int>mylist2(array,array+3);
//    for(int val:mylist2)
//     {
//         cout<<val<<endl;
//     }
//type 6
  vector<int>v={1,2,3,4,5,6};
  list<int>mylist(v.begin(),v.end());
  for(int val:mylist)
  {
    cout<<val<<endl;
  }
    return 0;
}
