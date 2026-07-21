// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n, q;
//     cin >> n >> q;
//     vector<long long int> v(n + 1);
//     for (int i = 1; i <= n; i++)
//     {
//         cin >> v[i];
//     }
//     vector<long long int> pre_sum(n + 1);
//     pre_sum[1] = v[1];
//     for (int i = 2; i <= n; i++)
//     {
//         pre_sum[i] = pre_sum[i - 1] + v[i];
//     }
//     // for (int i = 1; i <= n; i++)
//     // {

//     //     cout << pre_sum[i] << " ";
//     // }

//     while (q--)
//     {
//         int l, r;
//         cin >> l >> r;
//        long long int sum;
//         if (l == 1)
//         {
//             sum = pre_sum[r];
//         }
//         else
//         {
//             sum = pre_sum[r] - pre_sum[l - 1];
//         }
//         cout << sum << endl;

//         // for (int i = l; i <= r; i++)
//         // {
//         //     sum += v[i];
//         // }
//         // cout << sum << endl;
//     }

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, q;
    cin >> n >> q;
    vector<long long int> v(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }
    vector<long long int> pre_sum(n + 1);
    pre_sum[1] = v[1];
    for (int i = 2; i <= n; i++)
    {
        pre_sum[i] = pre_sum[i - 1] + v[i];
    }
    // for (int i = 1; i <= n; i++)
    // {

    //     cout << pre_sum[i] << " ";
    // }

    while (q--)
    {
        int l, r;
        cin >> l >> r;
       long long int sum;
        if (l == 1)
        {
            sum = pre_sum[r];
        }
        else
        {
            sum = pre_sum[r] - pre_sum[l-1];
        }
        cout << sum << endl;

        // for (int i = l; i <= r; i++)
        // {
        //     sum += v[i];
        // }
        // cout << sum << endl;
    }

    return 0;
}