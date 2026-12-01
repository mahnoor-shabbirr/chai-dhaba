#include <iostream>
#include <iomanip>
using namespace std;
    //global variable
    const double TAX_RATE=0.02;
    const int chai1 = 80; 
    const int paratha2 = 50;
    const int samosa3 = 60;
int main()
{
    //local variable
    int choice;
    int quantity;
    int subtotal;
    int price;
    double discount =0.1;
    double final_subtotal;
    double total;
    double tax_amount =0.02;
    cout << "Chai Dhaba"<<endl;
    cout <<  "1-Chai:"<< chai1 <<endl;
    cout << "2-Paratha:"<< paratha2 <<endl;
    cout << "3-Samosa:"<< samosa3 <<endl;
    cout << "Your choice:"<<endl;
    cin >> choice ; 
     switch(choice)
    {
    case 1:
    cout << "Chai" << chai1 << endl;
    price = chai1;
    break;
    case 2:
    cout << "Paratha"<< paratha2 << endl;
    price = paratha2;
    break;
    case 3:
    cout << "Samosa"<< samosa3 << endl;
    price = samosa3;
    break;
    default:
    cout << "Wrong Choice" << endl;
    price = 0;
    }
    cout << "Quantity:"<<endl;
    cin >> quantity;
    subtotal = price*quantity;
    cout << "Subtotal:"<< subtotal << endl;
    if(subtotal>500)
    {
        discount = subtotal *0.1;
    }
    else
    {
        discount =subtotal*0;
    }
    final_subtotal = subtotal - discount;
    cout << "Final Subtotal:"<< final_subtotal <<endl;
    tax_amount = final_subtotal * TAX_RATE;
    total =final_subtotal+tax_amount;
    cout << "Total:"<< total ;
    cout << left  << setw(10) << ""
     << right << setw(6)  << "Marks" << endl;
cout << left  << setw(10) << "Math"
     << right << setw(6)  << 85 << endl;
cout << left  << setw(10) << "English"
     << right << setw(6)  << 72 << endl;
    return 0;

}