#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
    int roll;
    int cls;
    double gpa;


    Student(int roll,int cls,double gpa){
        this->roll= roll; //this-> eita mane holo "class" er roll
        this->cls = cls;
        // this->gpa= gpa;
        (*this).gpa = gpa;
    }
};
int main()
{
    Student rahim(46,5,6.7);
    cout << rahim.roll << " " << rahim.cls<< " " << rahim.gpa << endl;

    
    return 0;
}