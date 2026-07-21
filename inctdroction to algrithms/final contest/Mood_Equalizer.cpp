#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int array[n];
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> array[i];
    }

    for (int i = 0; i < n; i++)
    {
        sum += array[i];
    }
    int ans = (abs(sum) + 1) / 2;
    cout << ans << endl;

    return 0;
}