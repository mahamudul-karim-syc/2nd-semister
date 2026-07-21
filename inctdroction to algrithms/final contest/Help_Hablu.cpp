// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin>>t;
//     while (t--)
//     {
//      string s1,s2;
//     cin>>s1>>s2;
//     int cnt=0;
//     for (int i = 0; i < s1.size(); i++)
//     {
//         for (int  j = 0; j < s2.size(); j++)
//         {
//             if(s1[i]==s2[j])
//             {
//             cnt++;
//             }
//         }
        
//     }
//     cout<<cnt<<endl;
//     }  
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int val[1005], weight[1005];
int dp[1005][1005];

int knapsack(int i, int remaining) {
    if (i < 0 || remaining <= 0) return 0;

    if (dp[i][remaining] != -1) return dp[i][remaining];

    if (weight[i] <= remaining) {
        int take = knapsack(i - 1, remaining - weight[i]) + val[i];
        int skip = knapsack(i - 1, remaining);
        return dp[i][remaining] = max(take, skip);
    } else {
        return dp[i][remaining] = knapsack(i - 1, remaining);
    }
}

int main() {
    int n, bag_weight;
    cin >> n;

    for (int i = 0; i < n; i++) cin >> val[i];
    for (int i = 0; i < n; i++) cin >> weight[i];

    cin >> bag_weight;

    for (int i = 0; i < n; i++)
        for (int j = 0; j <= bag_weight; j++)
            dp[i][j] = -1;

    cout << knapsack(n - 1, bag_weight) << endl;
    return 0;
}