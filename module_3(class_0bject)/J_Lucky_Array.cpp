#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int minn = INT_MAX;
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        minn = min(a[i], minn);
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i] == minn)
        {
            count++;
        }
    }
    if (count % 2 != 0)
    {
        cout << "Lucky";
    }
    else
    {
        cout << "Unlucky";
    }

    return 0;
}