#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, y;
    cin >> n >> y;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (int i = 0; i < y; i++)
    {
        int x;
        cin >> x;
        int flag = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == x)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 1)
        {
            cout << "found" << endl;
        }
        else
        {
            cout << "not found" << endl;
        }
    }

    return 0;
}