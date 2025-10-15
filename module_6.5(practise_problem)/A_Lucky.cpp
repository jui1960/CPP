#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        string s;
        cin >> s;
        int sum1 = 0;
        int sum2 = 0;
        for (int i = 0; i < s.size() - 3; i++)
        {
            sum1 += s[i] - '0';
        }
        for (int j = 3; j < s.size(); j++)
        {
            sum2 += s[j] - '0';
        }
        if (sum1 == sum2)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    // cout<<endl;

    return 0;
}