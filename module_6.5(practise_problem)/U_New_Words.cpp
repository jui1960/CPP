#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int count1 = 0;
    int count2 = 0;
    int count3 = 0;
    int count4 = 0;
    int count5 = 0;
    int minn = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == 'e' || s[i] == 'E')
        {
            count1++;
        }
        if (s[i] == 'g' || s[i] == 'G')
        {
            count2++;
        }
        if (s[i] == 'y' || s[i] == 'Y')
        {
            count3++;
        }
        if (s[i] == 'p' || s[i] == 'P')
        {
            count4++;
        }
        if (s[i] == 't' || s[i] == 'T')
        {
            count5++;
        }
    }

    if (count1 >= 1 && count2 >= 1 && count3 >= 1 && count4 >= 1 && count5 >= 1)
    {
        minn = min({count1, count2, count3, count4, count5});
    }
    else
    {
        cout << "0";
    }
    cout << minn;

    return 0;
}