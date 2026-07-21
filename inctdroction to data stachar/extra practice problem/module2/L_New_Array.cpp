#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    //int a[n], b[n], c[2 * n];
    vector<int>a(n),b(n),c(n*2);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i] ;
        c[i+n]=a[i];

    }
     for (int i = 0; i < n; i++)
    {
        cin >> b[i];
        c[i]=b[i];
    }
    // for (int i = 0; i < 2*n; i++)
    // {
    //     cout<<c[i] << " ";
    // }
    for(int x:c)
    {
        cout<<x<<" ";
    }

    return 0;
}


 