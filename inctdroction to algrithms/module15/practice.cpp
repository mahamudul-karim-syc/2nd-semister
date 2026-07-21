#include <bits/stdc++.h>
using namespace std;
 int val[1005],wight[1005];
 int knapask(int i,int mx_wight)
 {
    //op1 bag rakbo op2 bag rakbo na
    int op1=knapask(i-1,mx_wight- wight[i]);
    int op2=knapask(i-1,mx_wight);
 }
int main()
{
   int n,bag_wight;
   cin>>n;
  
   for (int i = 0; i < n; i++)
   {
    cin>>val[i];
   }
   for (int i = 0; i <n; i++)
   {
    cin>>wight[i];
   }
   cin>>bag_wight;

   knapask(n-1,bag_wight);
   
   
    return 0;
}