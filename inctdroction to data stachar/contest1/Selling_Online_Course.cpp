#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long x;
    cin>>x;
    
    double newcommission=x*(20.0/100);
    double coursesnumber=ceil(100/newcommission);
    cout<<coursesnumber<<endl;

       return 0;
}