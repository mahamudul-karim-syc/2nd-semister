#include <bits/stdc++.h>
using namespace std;
int main()
{
   long long int n;
    cin >> n;
   long long int terbo[n + 1];
    terbo[0] = 0;
    terbo[1] = 1;
    terbo[2] = 1;
    terbo[3] = 2;
    for (int i = 4; i <= n; i++)
    {
        terbo[i] = terbo[i - 1] + terbo[i - 2] + terbo[i - 3] + terbo[i - 4];
    }
    cout << terbo[n] << endl;

    return 0;
}