#include <iostream>
using namespace std;

int main()
{
    //cout << "This is tutorial 9";
    int age;
    cout << "Tell me your age";
    cin >> age;
    //selection control structure:if else if ladder
    if(age<18)
    {
       cout << "You can not come to my party."<<endl; 
    }
    else if(age==18)
    {
        cout << "You are a kid and you will get a kid pass to the party"<<endl;
    }
    else 
    {
        cout<<"You can come to the party"<<endl;
    } 
    return 0;
}