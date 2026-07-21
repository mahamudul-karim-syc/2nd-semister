#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1, 2, 3, 4, 5};
    v.push_back(100);
    cout << (int)&v[4] << " " << (int)&v[5];
    // int a[6] = {1, 2, 3, 4, 5};
    // cout << (int)&a[3] << " " << (int)&a[4];
    return 0;
}