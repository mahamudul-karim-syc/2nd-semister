#include <bits/stdc++.h>
using namespace std;
class edge
{
public:
    int a, b, c;
    edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
int dis[1005];

int main()
{
    int n, e;
    cin >> n >> e;
    vector<edge> list;
    while (e--)
    {
        int x, y, z;
        cin >> x >> y >> z;
        list.push_back(edge(x, y, z));
      //  list.push_back(edge(y, x, z));//unwighit graf
      

        
    }
    for (int i = 0; i < n; i++)
    {
        dis[i] = INT_MAX;
    }
    dis[0] = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (auto ed : list)
        {
            int a, b, c;
            a = ed.a;
            b = ed.b;
            c = ed.c;
            if (dis[a] != INT_MAX && dis[a] + c < dis[b])
            {
                dis[b] = dis[a] + c;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << i << " -> " << dis[i] << endl;
    }

    return 0;
}

// type 2 whit function diye korci
//  #include <bits/stdc++.h>
//  using namespace std;
//  class edge
//  {
//  public:
//      int a, b, c;
//      edge(int a, int b, int c)
//      {
//          this->a = a;
//          this->b = b;
//          this->c = c;
//      }
//  };

// int dis[1006];
// int n, e;
// vector<edge> edgelist;
// void bellmen()
// {
//       for (int i = 0; i < n - 1; i++)
//     {
//         for (auto ed : edgelist)
//         {
//             int a, b, c;
//             a = ed.a;
//             b = ed.b;
//             c = ed.c;
//             if (dis[a] != INT_MAX && dis[a] + c < dis[b])
//             {
//                 dis[b] = dis[a] + c;
//             }
//         }
//     }
// }

// int main()
// {

//     cin >> n >> e;

//     while (e--)
//     {
//         int a, b, c;
//         cin >> a >> b >> c;
//         edgelist.push_back(edge(a,b,c));
//     }
//     for (int i = 0; i < n; i++)
//     {
//         dis[i] = INT_MAX;
//     }
//     dis[0] = 0;
//    bellmen();
//     for (int i = 0; i < n; i++)
//     {
//         cout << i << " -> " << dis[i] << endl;
//     }

//     return 0;
// }