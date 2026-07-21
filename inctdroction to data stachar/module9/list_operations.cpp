#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int>mylist={10,20,30,40,50,50,50,40,30,20,600};
   // mylist.remove(10);
     mylist.sort();//ascinding order sort
    // mylist.sort(greater<int>()); //descing order sort
     mylist.unique();
    // mylist.reverse();
    for(int val:mylist)
    {
        cout<<val<<endl;
    }
    return 0;
}