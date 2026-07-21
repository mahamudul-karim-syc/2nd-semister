#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<int> mylist;
    int vul1;
    while (true)
    {
        cin >> vul1;
        if (vul1 == -1)
        {
            break;
        }
        mylist.push_back(vul1);
    }
    list<int> mylist2;
    int vul2;
    while (true)
    {
        cin >> vul2;
        if (vul2 == -1)
        {
            break;
        }
        mylist2.push_back(vul2);
    }
    if (mylist.size() == mylist2.size())
    {
        bool flag = true;//true mane list are equle 
        auto it1 = mylist.begin();
        auto it2 = mylist2.begin();
        while (it1 != mylist.end() && it2 != mylist2.end())
        {
            if (*it1 != *it2)
            {
                flag = false;
                break;
            }
            it1++;
            it2++;
        }
        if (flag == true)
        {
            cout << "value same" << endl;
        }
        else
        {
            cout << "value not same" << endl;
        }
    }
    else
    {
        cout << "size not same";
    }

    return 0;
}