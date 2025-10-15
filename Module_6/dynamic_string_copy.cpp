#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public:
    string country;
    int jursey;

    Cricketer(string country,int jursey){
        this->country = country;
        this->jursey = jursey;
    }
};
int main()
{

    Cricketer* dhoni = new Cricketer("America",82);
    Cricketer* kholi = new Cricketer("Purtogul",24);

    * kholi = *dhoni;
    delete dhoni;
    cout<< kholi->country<< " "<<kholi->jursey;
    
    
    return 0;
}