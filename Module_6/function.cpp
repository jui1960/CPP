#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll;
    int math;
    int english;
    

    Student(string name, int roll,int math,int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }

    void result()
    {
        cout << "your result : " <<name <<" , "<<roll<<" = "<< math+english <<endl;
    }
};

int main()
{
    Student nameee("jui", 12,90,85);
    nameee.result();
    Student name1("jesi",13,78,56);
    name1.result();

    return 0;
}


// #include <bits/stdc++.h>
// using namespace std;
// class Student
// {
// public:
//     string name;
//     int roll;
//     int math;

//     Student(string name, int roll)
//     {
//         this->name;
//         this->roll;
//     }

//     void result()
//     {
//         cout << "hello " << name << " " << roll;
//     }
// };

// int main()
// {
//     Student nameee("jui", 12);
//     nameee.result();

//     return 0;
// }