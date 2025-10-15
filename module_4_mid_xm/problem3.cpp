#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int l = 0; l < t; l++)
    {
        int n, s;
        cin >> n >> s;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                for (int k = j + 1; k < n; k++)
                {

                    if (a[i] + a[j] + a[k] == s)
                    {
                        sum = 1;
                        break;
                    }

                    // if (a[i] + a[j] + a[k] == s)
                    // {
                    //     cout << "YES";

                    // }
                    // else
                    // {
                    //     cout << "NO";

                    // }
                                }
            }
        }
        if (sum == 1)
        {
            cout << "YES"; /* code */
        }
        else
        {
            cout << "NO";
        }

        cout << endl;
    }

    return 0;
}