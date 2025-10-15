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
        int even_count = 0;
        int odd_count = 0;
        int count = 0;

        for (int i = 0; i < n; i++)
        {
            if (a[i] % 2 == 0)
            {
                even_count++;
            }
            else
            {
                odd_count++;
            }
        }

        if (n % 2 == 0)
        {
            int lagbe = n / 2;
            count = odd_count - lagbe;
            cout << abs(count) << endl;
        }
        else
        {
            cout << "-1"<<endl;
        }
       
        // cout << "even ase ->" << even_count << endl
        //      << "odd ase ->" << odd_count << endl;
    }
    cout <<endl;

    return 0;
}