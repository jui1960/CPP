#include<bits/stdc++.h>
using namespace std;

class Student{
    public:
    int roll;
    int cls;
    double gpa;
};
// function return hsse
Student fun(){
    Student jui{82,12,4.5};
    return jui;
}
int main()
{
    Student obj = fun();
    cout << obj.roll<<" "<<obj.cls<<" "<<obj.gpa<<endl;
    
    return 0;
}