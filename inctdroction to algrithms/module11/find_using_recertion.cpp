#include <bits/stdc++.h>
using namespace std;
int prent[1005];
int find(int node)
{
    cout << node << endl;//o(n)time complexty
    if (node == 1)
        return node;
    int leder = find(prent[node]);
    return leder;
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