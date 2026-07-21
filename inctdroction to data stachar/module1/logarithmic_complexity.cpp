#include <bits/stdc++.h>
using namespace std;
int main()
{
    // ake o(logn) dara prokesh kora hoy ai ta sudu incriment and dicritement  * amd / are jono base hoye thke
    int n;
    cin>>n;
    int k=2;
    for (int i = 0; i < n; i++)
    {
        cout<<i<<endl;
       i= i*k;
    }
    
    return 0;
}