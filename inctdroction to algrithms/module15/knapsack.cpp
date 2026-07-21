#include <bits/stdc++.h>
using namespace std;
 int val[1005],wight[1005];
int knapask(int i,int max_wight)
{
    if(i<0||max_wight<=0)
    return 0;
    if(wight[i]<=max_wight)
    {
         //op1 bag rakbo op2 bag rakbo na
    int op1=knapask(i-1,max_wight-wight[i])+val[i];
    int op2=knapask(i-1,max_wight);
    return max(op1,op2);
    }
    else{
         //op1
         //op1 bag rakbo na
          int op2=knapask(i-1,max_wight);
          return op2;
    }
   
}
int main()
{
    int n,bag_wight;
    cin>>n;
   
    for (int i = 0; i < n; i++)
    {
        cin>>val[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin>>wight[i];
    }
    cin>>bag_wight;
     
    cout<<knapask(n-1,bag_wight);
    
    
    return 0;
}