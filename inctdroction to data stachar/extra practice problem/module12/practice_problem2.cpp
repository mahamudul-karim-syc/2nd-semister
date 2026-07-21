#include <bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        st.push(val);
    }
    queue<int> q;
    int m;
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        int v;
        cin >> v;
        q.push(v);
    }
    if (n == m)
    {
        bool falg = true;
        while (!st.empty() && !q.empty())
        {
            if (st.top() != q.front())
            {
                falg = false;
                break;
            }
            st.pop();
            q.pop();
        }
        if (falg)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
    else
    {
        cout << "No" << endl;
    }
    return 0;
}