#include <bits/stdc++.h>
using namespace std;
int main()
{

    char s, q;
    int a, b, c;
    cin >> a >> s >> b >> q >> c;

    int result = 0;
    if (s == '+')
    {

        result = a + b;
    }
    if (s == '-')
    {
        result = a - b;
    }

    if (s == '*')
    {
        result = a * b;
    }
    if (result == c)
    {
        cout << "Yes";
    }
    else
    {
        cout << result;
    }
    return 0;
}

// int ans = 0;

// if (s == '+')
// {
//     ans = a + b;
// }
// if (s == '-')
// {
//     ans = a - b;
// }
// if (a == '*')
// {
//     ans = a * b;
// }

// if (ans == c)
// {
//     cout << "Yes";
// }
// else
// {
//     cout << ans;
// }
// return 0;

// //  cout << a <<" "<<s<<" "<<b <<" "<<q<<" "<<c;
// return 0;
