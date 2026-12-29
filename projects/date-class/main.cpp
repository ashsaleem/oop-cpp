#include"StringFunc.h"
#include"DateFunc.h"
#include<iostream>
using namespace std;

int main()
{
    Date d1(25, 12, 2012);

    cout << "Date in Format 1: ";
    d1.printFormat1();

    cout << "Date in Format 2: ";
    d1.printFormat2();

    cout << "Date in Format 3: ";
    d1.printFormat3();

    cout << "\n--- Getters ---\n";
    cout << "Day: " << d1.getDay() << endl;
    cout << "Month: " << d1.getMonth() << endl;
    cout << "Year: " << d1.getYear() << endl;

    cout << "\n--- Increment Day ---\n";
    d1.incDay();
    d1.printFormat3();

    cout << "\n--- Increment Month ---\n";
    d1.incMonth();
    d1.printFormat3();

    cout << "\n--- Increment Year ---\n";
    d1.incYear();
    d1.printFormat3();

    cout << "\n--- Leap Year Test ---\n";
    Date d2(29, 2, 2024);
    d2.printFormat3();
    d2.incYear();
    d2.printFormat3();

    cout << "\n--- Setter Validation ---\n";
    d1.setDate(31, 2, 2025);  // Invalid date
    d1.printFormat3();

    return 0;
}
