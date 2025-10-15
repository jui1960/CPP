#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int roll;
    int classs;
    double gpa;

    // constructor
    Student(int r, int c, double g)
    {
        roll = r;
        classs = c;
        gpa = g;
    }
};
int main()
{
    Student jui(82, 12, 4.98);
    Student mafi(24, 13, 4.6);
    Student rahim(55, 7, 6.55);

    cout << jui.roll << " " << jui.classs << " " << jui.gpa << endl;
    cout << mafi.roll << " " << mafi.classs << " " << mafi.gpa << endl;
    cout << rahim.roll << " " << rahim.classs << " " << rahim.gpa << endl;

    return 0;
}

