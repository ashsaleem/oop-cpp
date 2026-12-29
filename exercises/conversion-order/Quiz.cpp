#include"Quiz.h"
#include"Test.h"
#include<iostream>
using namespace std;

Quiz::Quiz()
{
    cout << "Quiz()\n";
}
Quiz::Quiz(const Quiz&)
{
    cout << "Quiz(const Quiz &)\n";
}
void Quiz::operator = (const Quiz &)
{
    cout << "Quiz::operator = (const Quiz &)\n";
}
void Quiz::operator = (const Test &)
{
    cout << "Quiz::operator = (Test Quiz &)\n";
}
Quiz::Quiz(const Test&)
{
    cout << "Quiz(const Test &)\n";
}
Quiz::operator Test()
{
    cout << "Quiz::operator Test()\n"; 
    return Test();
}
