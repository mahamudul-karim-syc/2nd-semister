#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    //o(nlogn) aita nested loop are incriment dicriment use hoy
    for (int i = 1; i <= n; i++)
    {
        for (int i = 1; i <= n; i*=2)
        {
            cout<<"hello"<<endl;
        }
        
    }
    
    return 0;
}