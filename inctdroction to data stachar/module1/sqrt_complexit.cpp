#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    // o(sqrt(n)) ai ta diye prokesh kora hoy
    

    for (int i = 1; i * i <= n; i++)
    // for (int i = 1; i <= sqrt(n); i++)
    {

        if (n % i == 0)
        {
            cout << i << " " << n / i << " ";
        }
    }

    return 0;
}