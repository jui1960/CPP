// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }
//     int max_ = INT_MIN;
//     int min_ = INT_MAX;

//     for (int i = 0; i < n; i++)
//     {
//        max_ = max(a[i],max_);
//        min_ = min(a[i],min_);
//     }
//     cout << min_ << " "<<max_;
// }

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int a, b, c;
//     cin >> a >> b >> c;
//     int min_ = min({a, b, c});
//     int max_ = max({a, b, c});
//     cout << min_ << " " << max_;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    int min_ = min({a,b,c});
    int max_ = max({a,b,c});
    cout << min_ << " " << max_;
    return 0;
}