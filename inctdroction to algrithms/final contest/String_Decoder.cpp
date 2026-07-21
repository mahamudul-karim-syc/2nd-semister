// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         string s;
//         cin >> s;
//         string result = "";
//         for (int i = 0; i < s.size(); i++)
//         {
//             char ch = s[i];
//             int cnt = s[i + 1] - '0';
//             for (int j = 0; j < cnt; j++)
//             {
//                 result += ch;
//             }

//             cout << result << endl;
//         }
//     }

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        vector<char> v;
        char val = '\0';
        for (char ch1 : s)
        {
            if (ch1 >= '1' && ch1 <= '9')
            {
                int number = ch1 - '0';
                for (int i = 1; i < number; i++)
                {
                    v.push_back(val);
                }
            }
            else if (ch1 >= 'a' && ch1 <= 'z')
            {
                v.push_back(ch1);
                val = ch1;
            }
            else
            {
                v.pop_back();
            }
        }
        for (auto ch2 : v)
        {
            cout << ch2;
        }

        cout << endl;
    }

    return 0;
}