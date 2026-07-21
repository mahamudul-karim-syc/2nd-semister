#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int vul;
    Node* next;

    Node(int vul)
    {
        this->vul=vul;
        this->next=NULL;
    }
};
int main()
{
    Node a(100),b(200),c(300);
    a.next=&b;
    b.next=&c;
    cout<<a.vul<<endl;
    cout<<a.next->vul<<endl;
    cout<<a.next->next->vul;
    return 0;
}