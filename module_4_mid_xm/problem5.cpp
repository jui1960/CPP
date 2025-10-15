#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    while (getline(cin, s))
    {

        sort(s.begin(), s.end());

        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] != ' ')
            {
                cout << s[i];
            }
            /* code */
        }

        cout << endl;
    }

    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string c;
//     // cin>>c;
//     while (getline(cin, c))
//     {
//         sort(c.begin(), c.end());

//         // if (c.length() != ' ')
//         // {
//         //     cout << c;
//         // }
//         for (int i = 0; i < c.length(); i++)
//         {
//            if(c[i]!=' '){
//             cout<<c[i];
//            }
//         }

//         cout<<endl;
//     }

//     return 0;
// }