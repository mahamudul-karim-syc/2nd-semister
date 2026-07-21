#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int n, m;
    cin >> n >> m;
    long long int array[n];
    long long int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }
    for (int i = 0; i < n; i++)
    {
        sum += array[i];
    }
    if (sum <= 0)
    {
        cout << "Dablu" << endl;
    }
    else if (sum <= m)
    {
        cout << "Hablu" << endl;
    }
    else
    {
        cout << "Dablu" << endl;
    }
    return 0;
}
