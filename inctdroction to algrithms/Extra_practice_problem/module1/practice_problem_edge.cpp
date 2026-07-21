#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    vector<pair<int, int>> adj_list;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list.push_back({a, b});
      //  adj_list.push_back({b, a});
    }
    for (auto x : adj_list)
    {
        cout << x.first << " " << x.second << endl;
    }

    return 0;
}