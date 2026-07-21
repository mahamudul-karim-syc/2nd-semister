#include <bits/stdc++.h>
using namespace std;
int prent[1005];
int find(int node)
{
    while (prent[node] != -1)//o(n)
    {
       // cout << node << endl;
        node = prent[node];
    }
    return node;
}

int main()
{
    memset(prent, -1, sizeof(prent));
    prent[0] = 1;
    prent[1] = -1;
    prent[2] = 1;
    prent[3] = 1;
    prent[4] = 5;
    prent[5] = 3;
    cout << find(4) << endl;

    return 0;
}