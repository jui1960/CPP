#include<iostream>
using namespace std;
int* fun(){
    int *x = new int[5];

    for (int i = 0; i < 5; i++)
    {

        cin >> x[i];
    }
    return x;
    
}
int main()
{
    int *p = fun();
    for (int i = 0; i < 5; i++)
    {
       cout << p[i] << " ";
    }
    
    return 0;
}