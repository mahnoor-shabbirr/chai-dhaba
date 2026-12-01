#include <iostream>
using namespace std;

int main()
{
    //operator precedence
    int a = 3, b = 4;
    //int c = a*5+b;
    int c = ((((a*5)+b)-45)+85);

    cout << c;
    return 0;

}