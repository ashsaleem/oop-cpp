#include"Quiz.h"
#include"Test.h"
#include<iostream>
using namespace std;

Test::Test()
{
    cout << "Test()\n";
}
Test::Test(const Test&)
{
    cout << "Test(const Test &)\n";
}
void Test::operator = (const Test&)
{
    cout << "Test::operator = (const Test &)\n";
}
void Test::operator = (const Quiz&)
{
    cout << "Test::operator = (const Quiz &)\n";
}
Test::Test(const Quiz&)
{
    cout << "Test(const Quiz &)\n";
}
Test::operator Quiz()
{
    cout << "Test::operator Quiz()\n"; 
    return Quiz();
}
