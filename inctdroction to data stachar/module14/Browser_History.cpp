#include <bits/stdc++.h>
using namespace std;
int main()
{
    list<string> l;
    string s;
    while (true)
    {
        cin >> s;
        if (s == "end")
        {
            break;
        }
        l.push_back(s);
    }
    auto current = l.begin();
    int query;
    cin >> query;
    while (query--)
    {
        string comand;
        cin >> comand;
        if (comand == "visit")
        {
            string visit_adders;
            cin >> visit_adders;
            auto it = find(l.begin(), l.end(), visit_adders);
            if (it == l.end())
            {
                cout << "Not Available" << endl;
            }
            else
            {
                current = it;
                cout << *current << endl;
            }
        }
        else if (comand == "next")
        {
            if (next(current) == l.end())
            {
                cout << "Not Available" << endl;
            }
            else
            {
                current = next(current);
                cout << *current << endl;
            }
        }
        else if (comand == "prev")
        {
            if (current == l.begin())
            {
                cout << "Not Available" << endl;
            }
            else
            {
                current = prev(current);
                cout << *current << endl;
            }
        }
    }
    return 0;
}