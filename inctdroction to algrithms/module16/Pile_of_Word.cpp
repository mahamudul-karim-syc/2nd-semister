#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string si, sj;
        cin >> si >> sj;
        sort(si.begin(), si.end());
        sort(sj.begin(), sj.end());
        if (si == sj)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}