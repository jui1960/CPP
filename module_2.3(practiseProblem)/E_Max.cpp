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
    int max_ = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        max_ = max(a[i], max_); //max(a, b);
    }
    cout << max_;
    return 0;
}