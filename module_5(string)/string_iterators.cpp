#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s = "hello";
    // for (int i = 0;  i                                                                                                                                                                                                                                         i <s.size(); i++)
    // {
    //     cout << s[i]<<endl;
    // }
            // auto it lekha jai
    for (string::iterator it = s.begin(); it < s.end(); it++)

    {
        cout << *it;
    }

    // cout << *s.begin() << endl;
    // cout << *(s.end() - 1);
    return 0;
}