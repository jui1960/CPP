// #include <bits/stdc++.h>
// using namespace std;

// class Student
// {
// public:
// char name[100];
// int roll;
// double gpa;
// };
// int main()
// {
//     Student a;
//     a.roll = 82;
//     a.gpa = 4.5;
//     char temp[100] = "jui";
//     strcpy(a.name, temp);

//     cout << a.name << " " << a.roll << " " << a.gpa << endl;

//     return 0;
// }

// user theke input

#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    char name[100];
    int roll;
    double gpa;

};
int main()
{
    // Student a,b;
    // cin >> a.name >> a.roll >> a.gpa;
    // cin >> b.name >> b.roll >> b.gpa;

 // name a space soho input 
    Student a,b;
    cin.getline (a.name,100);
    cin >>a.roll >> a.gpa;
    cin.ignore();
    cin.getline(b.name,100);
    cin >> b.roll >> b.gpa;


    cout << a.name<< " " << a.roll << " " << a.gpa <<endl;

    cout << b.name<<" "<< b.roll << " " << b.gpa <<endl;
    
    return 0;
}