// #include <bits/stdc++.h>
// using namespace std;
// class Student
// {
// public:
//     string name;
//     int mark;
//     int roll;
// };
// bool cmp(Student l, Student r)
// {
//     if (l.mark > r.mark)
//     {
//         return true;
//     }
//     else if (l.mark < r.mark)
//     {
//         return false;
//     }
//     else
//     {
//         if (l.roll < r.roll)
//         {
//             return true;
//         }
//         else
//         {
//             return false;
//         }
//     }
// }

// int main()
// {
//     int n;
//     cin >> n;
//     Student a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i].name >> a[i].mark >> a[i].roll;
//     }
//     sort(a, a + n, cmp);

//     for (int i = 0; i < n; i++)
//     {
//         cout << a[i].name << " " << a[i].mark << " " << a[i].roll << endl;
//     }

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
bool cmp(Student l, Student r)
{
    if (l.mark == r.mark)
    {
        return l.roll < r.roll;
    }
    else
    {
        return l.mark > r.mark;
    }

    // ternery operator
    //  return (l.mark==r.mark)? l.roll<r.roll : l.mark>r.mark;
}

int main()
{
    int n;
    cin >> n;
    Student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].mark >> a[i].roll;
    }
    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].mark << " " << a[i].roll << endl;
    }

    return 0;
}