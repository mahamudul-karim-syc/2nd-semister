#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n, vector<int>());
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    int q;
    cin >> q;
    while (q--)
    {
        int list;
        cin >> list;
        if (adj_list[list].empty())
        {
            cout << -1 << endl;
        }
        else
        {
            sort(adj_list[list].begin(), adj_list[list].end(), greater<int>());
            for (auto x : adj_list[list])
            {
                cout << x << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
