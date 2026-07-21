#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    bool flag = false;
    long long int tem = n;
    while (tem > 0)
    {
        if (tem % 10 == 7)
        {
            flag = true;
            break;
        }
        tem /= 10;
    }

    if (flag)
    {
        cout << "Lucky";
    }
    else
    {
        cout << "Not Lucky";
    }
    return 0;
}