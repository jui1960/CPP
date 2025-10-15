// #include <bits/stdc++.h>
// using namespace std;
// class Student
// {
// public:
//     string name;
//     int mark;
//     int roll;
// };
// int main()
// {
//     int n;
//     cin >> n;
//     Student a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i].name >> a[i].mark >> a[i].roll;
//     }

//     Student minimum_;
//     minimum_.mark = INT_MAX;

//     for (int i = 0; i < n; i++)
//     {
//         if (a[i].mark < minimum_.mark)
//         {
//             minimum_ = a[i];
//         }
//     }
//     cout << minimum_.name << " " << minimum_.mark << " " << minimum_.roll << endl;

//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// class Student
// {
// public:
//     string name;
//     int mark;
//     int roll;
// };
// int main()
// {
//     int n;
//     cin >> n;
//     Student a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i].name >> a[i].mark >> a[i].roll;
//     }

//     Student maximum_;
//     maximum_.mark = INT_MIN;

//     for (int i = 0; i < n; i++)
//     {
//         if (a[i].mark > maximum_.mark)
//         {
//             maximum_ = a[i];
//         }
//     }
//     cout << maximum_.name << " " << maximum_.mark << " " << maximum_.roll << endl;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int mark;
    int roll;
};
int main()
{
    int n;
    cin >> n;
    Student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].mark >> a[i].roll;
    }
    int mn = INT_MAX;
    for (int i = 0; i <n; i++)
    {
        mn = min(a[i].mark,mn);
    }
    cout<<mn;
    
    

    return 0;
}