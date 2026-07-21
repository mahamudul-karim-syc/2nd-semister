#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int vul;
    Node *next;
};
int main()
{
    Node a, b, c;
    a.vul = 10;
    b.vul = 20;
    c.vul = 30;

    a.next = &b;
    b.next = &c;
    c.next = NULL;
    // // // cout<<a.vul<<" "<<b.vul<<" "<<c.vul<<endl;
    // //    cout<<a.vul<<endl;
    // //    cout<<(*a.next).vul<<endl;
    // cout<<a.vul<<endl;
    // cout<<a.next->next->vul<<endl;
    // cout << a.vul << endl;
    // cout << a.next->vul << endl;
    // cout << a.next->next->vul;
     cout<<a.vul<<endl;
    cout<<(*a.next->next).vul<<endl;

    return 0;
}