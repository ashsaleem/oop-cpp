#include"TimeFunc.h"
#include<iostream>
using namespace std;

int main()
{
	Time t;
	t.setTime(23, 59, 58);
	t.printTwelveHourFormat();
	t.incSec(5);
	cout << "5 seconds later: ";
	t.printTwentyFourHourFormat();
	t.printTwelveHourFormat();
	return 0;
}
