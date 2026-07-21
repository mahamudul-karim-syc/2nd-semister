// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     // // vector <int> v;// type 1
//     // // cout<<v.size()<<endl;
//     // vector <int> v(10);//type 2
//     // cout<<v.size()<<endl;
//     // vector <int > v(5,-1);//type 3
//     // for (int i = 0; i < v.size(); i++)
//     // {
//     //     cout<<v[i]<<endl;
//     // }
//     // vector<int>v(10,-1); //type 4
//     // vector <int>v2(v);
//     // for(int i=0;i<v.size();i++)
//     // {
//     //     cout<<v2[i]<<" ";
//     // }
//     // int a[5]={1,2,3,4,5};//type 5;
//     // vector<int>v(a,a+5);
//     // for(int i=0;i<v.size();i++)
//     // {
//     //     cout<<v[i]<<" ";
//     // }
//     // vector <int>v={1,2,3,4,5};//type 6
//     // for (int i = 0; i < v.size(); i++)
//     // {
//     //     cout<<v[i]<<" ";
//     // }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v; // type1
    cout << v.size() << endl;
    vector<int> v1(5); // type2
    cout << v1.size() << endl;
    vector<int> v3(5, 3); // type3
    for (int i = 0; i < v3.size(); i++)
    {
        cout << v3[i] << " ";
    }
    cout << endl;
    vector<int> v4(10, 1); // type4
    vector<int> v5(v4);
    for (int i = 0; i < v5.size(); i++)
    {
        cout << v5[i] << " ";
    }
    cout << endl;
    int a[5] = {1, 2, 3, 4, 5}; // type5
    vector<int> v6(a, a + 5);
    for (int i = 0; i < v6.size(); i++)
    {
        cout << v6[i] << " ";
    }
    cout << endl;
    vector<int> v7 = {6, 7, 8, 9, 10}; // type6
    for (int i = 0; i < v7.size(); i++)
    {
        cout << v7[i] << " ";
    }
}
