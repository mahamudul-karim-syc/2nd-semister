#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> mylist = {10, 20, 30, 40, 50, 20, 40, 20, 60, 70};
    // // // // // //  // // list<int>mylist2;
    // // // //    // // //  mylist2=mylist;
    // // // //   // // // mylist2.assign(mylist.begin(),mylist.end());
    // // // // //  //  mylist.push_back(60);
    // // // // //  // mylist.push_front(100);
    // // // //     // mylist.pop_back();
    // // // //     // mylist.pop_front();
    // // // //    list<int>mylist2={100,200,300};
    // // // //    mylist.insert(next(mylist.begin(),3),mylist2.begin(),mylist2.end());
    // //  //// cout<<*next(mylist.begin());
    // // //    vector<int>v={1,2,3,4,5,6};
    // // //    mylist.insert(next(mylist.begin(),3),v.begin(),v.end());
    // //  mylist.erase(next(mylist.begin(),2));
    // replace(mylist.begin(),mylist.end(),20,100);
    auto it = find(mylist.begin(), mylist.end(), 20);
    if (it == mylist.end())
    {
        cout<<"Not found"<<endl;
    }
    else{
        cout<<"found"<<endl;
    }
    for (int val : mylist)
    {
        cout << val << endl;
    }

    return 0;
}