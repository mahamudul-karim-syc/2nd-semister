#include <bits/stdc++.h>
using namespace std;
int prent[1005];
int group_size[1005];
int find(int node)
{
    if (prent[node] == -1)
        return node;
    int leder = find(prent[node]);
    return leder;
}
void dsu_union(int node1, int node2)
{
    int ledar1 = find(node1);
    int ledar2 = find(node2);
    if (group_size[ledar1] >= group_size[ledar2])
    {
        prent[ledar2] = ledar1;
        group_size[ledar1] += group_size[ledar2];
    }
    else
    {
        prent[ledar1] = ledar2;
        group_size[ledar2] += group_size[ledar1];
    }
}
int main()
{
    memset(prent,-1,sizeof(prent));
    memset(group_size,1,sizeof(group_size));
    int n, e;
    cin >> n >> e;
    int cycle = false;
    while (e--)
    {
        int a, b;
        cin >> a >> b;
        int leaderA = find(a);
        int leaderB = find(b);
        if (leaderA == leaderB)
            cycle = true;
        else
            dsu_union(a, b);
    }
    if (cycle)
        cout << "cycle dected" << endl;
    else
        cout << "cycle not dected" << endl;
    return 0;
}