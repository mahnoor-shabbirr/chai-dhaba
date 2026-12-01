#include <iostream>
using namespace std;
//global variable
int glo = 9;
void sum()
{
    int a ;
    cout << glo;
}

int main()
{
    //local variable
    int glo = 9;
    glo = 78;
    int a = 14 , b = 5;
    float pi = 3.14;
    char c = 'u';
    bool is_true = true;
    sum();
    cout << glo << is_true;
   // cout << "This is toturial 4,Here the value of a is "<<a<<".\nThe value of b is "<<b;
    //cout << " \nThe value of pi is:"<<pi;
   // cout << "\nThe value of c is:" <<c;
    return 0;
    
}