#include <bits/stdc++.h>
using namespace std;
int prent[1005];
int find(int node)
{
  
   if(prent[node]==-1)//o(long n) time complexty 
   return node; //o(n)thekew beter
   int leder=find(prent[node]);
   prent[node]=leder;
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
    for(int i=0;i<6;i++)
    {
        cout<<i<<" -> "<<prent[i]<<endl;
    }

    return 0;
}