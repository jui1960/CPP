#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int Id;
    string Name;
    char Section;
    int Marks;
};
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {

        Student top;
        for (int i = 1; i <= 3; i++)
        {

            Student temp;
            cin >> temp.Id >> temp.Name >> temp.Section >> temp.Marks;
            if (i == 1)
            {
                top = temp;
            }
            else
            {
                if (temp.Marks > top.Marks)
                {
                    top = temp;
                }
                else if (temp.Marks == top.Marks)
                {
                    if (temp.Id < top.Id)
                    {
                        top = temp;
                    }
                }
            }
        }
        cout << top.Id << " " << top.Name << " " << top.Section << " " << top.Marks << endl;
    }

    return 0;
}