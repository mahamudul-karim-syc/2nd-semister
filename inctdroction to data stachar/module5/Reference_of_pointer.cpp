


//type 5
#include <bits/stdc++.h>
using namespace std;

void fun(int* &p) //ai khane & sine dule mine fun and fun fun mane chamge hobe
{  //&reference by pointer
    int y=200;
    p=&y;
    cout<<"In fun: "<<*p<<endl;
}
int main()
{
    int x=10;
    int* p=&x;
    fun(p);
   // cout<<*p<<endl;
    cout<<"In main fun :"<<*p<<endl;
    return 0;
}


//type 4
// #include <bits/stdc++.h>
// using namespace std;

// void fun(int* p)
// {
//     int y=200;
//     p=&y;
//     cout<<"In fun: "<<&p<<endl;
// }
// int main()
// {
//     int x=10;
//     int* p=&x;
//     fun(p);
//    // cout<<*p<<endl;
//     cout<<"In main fun :"<<&p<<endl;
//     return 0;
// }


// //type 3
// // #include <bits/stdc++.h>
// // using namespace std;

// // void fun(int* p)
// // {
// //     int y=200;
// //      p=&y;
// //     //cout<<"In fun :"<<*p<<endl;
// // }

// // int main()
// // {
// //     int x=10;
// //     int* p=&x;
// //     fun(p);
// //     cout<<*p<<endl;
// //    // cout<<"In main :"<<*p<<endl;

    
// //     return 0;
// // }



// //type 2
// // #include <bits/stdc++.h>
// // using namespace std;

// // void fun(int* p)
// // {
// //     *p=100;   
// //     //cout<<"In fun :"<<*p<<endl;
// // }

// // int main()
// // {
// //     int x=10;
// //     int* p=&x;
// //     fun(p);
// //     cout<<x;
// //    // cout<<"In main :"<<*p<<endl;

    
// //     return 0;
// // }

// // //type 1
// // // #include <bits/stdc++.h>
// // // using namespace std;

// // // void fun(int* p)
// // // {
// // //     //int p;
// // //     cout<<"In fun :"<<*p<<endl;
// // // }

// // // int main()
// // // {
// // //     int x=10;
// // //     int* p=&x;
// // //     fun(p);
// // //     cout<<"In main :"<<*p<<endl;

    
// // //     return 0;
// // // }