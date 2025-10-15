#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        // int result = 0;
        int minn = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                int result = a[i] + a[j] + j - i;
                if (minn > result)
                {
                    minn = result;
                }
            }

            // minn = min(result, minn);
        }
        cout << minn << endl;
    }

    return 0;
}

//     int t;
//     scanf("%d", &t);
//     for (int i = 0; i < t; i++)
//     {
//         int n;
//         scanf("%d", &n);
//         int a[n];
//         for (int i = 0; i < n; i++)
//         {
//             scanf("%d", &a[i]);
//         }
//         int min = __INT_MAX__;
//         for (int i = 0; i < n; i++)
//         {
//             for (int j = i + 1; j < n; j++)
//             {
//                 int value = a[i] + a[j] + j - i;
//                 //    printf("%d",value);
//                 if (min > value)
//                 {
//                     min = value;
//                 }
//             }

//         }
//         printf("%d\n", min);
//     }

//     return 0;
// }