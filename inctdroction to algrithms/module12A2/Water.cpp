#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int h[n];
        for (int i = 0; i < n; i++)
        {
            cin >> h[i];
        }
        int max_idx = 0, sec_max = -1;
        for (int i = 1; i < n; i++)
        {
            if (h[i] > h[max_idx])
            {
                sec_max = max_idx;
                max_idx = i;
            }
            else if (sec_max == -1 || h[i] > h[sec_max])
            {
                sec_max = i;
            }
        }
        if (max_idx >= sec_max)
        {
            cout << sec_max << " " << max_idx << endl;
        }
        else
        {
            cout << max_idx << " " << sec_max << endl;
        }
    }

    return 0;
}