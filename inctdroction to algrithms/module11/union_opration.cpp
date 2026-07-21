#include <bits/stdc++.h>
using namespace std;
int prent[1005];
int grupsize[1005];
int find(int node)
{
    if (prent[node] == -1)
    {
        return node;
    }
    int leder = find(prent[node]);
    return leder;
}
void dsu_union(int node1, int node2)
{
    int leder1 = find(node1); //o(long n)
    int leder2 = find(node2);
    if (grupsize[leder1] >= grupsize[leder2])
    {
        prent[leder2] = leder1;
        grupsize[leder1] += grupsize[leder2];
    }
    else
    {
        prent[leder1] = leder2;
        grupsize[leder2] += grupsize[leder1];
    }
}

int main()
{
    memset(prent, -1, sizeof(prent));
    memset(grupsize, 1, sizeof(grupsize));
    dsu_union(1, 2);
    dsu_union(2, 0);
    dsu_union(3, 1);

    for (int i = 0; i < 6; i++)
    {
        cout << i << " -> " << prent[i] << endl;
    }

    return 0;
}