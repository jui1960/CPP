#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s, x;
        cin >> s >> x;
        while (1)
        {
            int indx = s.find(x);
            if (indx != -1)
            {
                s.erase(indx, x.size());
                s.insert(indx, "#");
            }
            else
            {
                break;
            }
        }
        cout << s << endl;
    }

    return 0;
}