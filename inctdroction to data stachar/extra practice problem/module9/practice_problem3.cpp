#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> mylist;
    int vul;
    while (true)
    {
        cin >> vul;
        if (vul == -1)
        {
            break;
        }
        mylist.push_back(vul);
    }
    bool flag = true;
    auto it1 = mylist.begin();
    auto it2 =prev(mylist.end());
    //it2--;
    while (it1 != it2 && next(it2) != it1)
    {
        if (*it1 != *it2)
        {
            flag = false;
            break;
        }
        ++it1;
        --it2;
    }
    if (flag)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }
    return 0;
}