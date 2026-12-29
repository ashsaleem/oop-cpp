#include"StringFunc.h"
#include"MathFunc.h"
#include"DateFunc.h"
#include<iostream>
#include <cstdlib>
using namespace std;

const int Date::daysInMonth[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };

static const char* fullNames[13] = { "","January","February","March","April","May","June","July","August","September","October","November","December" };

static const char* names[13] = { "","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec" };

bool Date::isLeapYear() const
{
	return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

Date::Date()
{
	day = 1;
	month = 1;
	year = 1500;
}

Date::Date(int d, int m, int y)
{
	day = 1;
	month = 1;
	year = 1500;
	setDate(d, m, y);
}

void Date::setDate(int d, int m, int y)
{
	// Year and month first, so the day is checked against the right month
	day = 1;
	setYear(y);
	setMonth(m);
	setDay(d);
}

void Date::setDay(int d)
{
	int dim = (month == 2 && isLeapYear()) ? 29 : daysInMonth[month];
	day = (d >= 1 && d <= dim) ? d : 1;
}

void Date::setMonth(int m)
{
	month = (m >= 1 && m <= 12) ? m : 1;
	setDay(day);
}

void Date::setYear(int y)
{
	year = (y >= 1500 && y <= 3000) ? y : 1500;
	setDay(day);
}

int Date::getDay()const
{
	return day;
}

int Date::getMonth() const
{
	return month;
}

int Date::getYear() const
{
	return year;
}

void Date::printFormat1() const
{
	getDateInFormat1().display();
	cout << endl;
}

void Date::printFormat2() const
{
	getDateInFormat2().display();
	cout << endl;
}

void Date::printFormat3() const
{
	getDateInFormat3().display();
	cout << endl;
}

void Date::incDay(int n)
{
	for (int i = 0; i < n; i++)
	{
		int dim = (month == 2 && isLeapYear()) ? 29 : daysInMonth[month];
		day++;
		if (day > dim)
		{
			day = 1;
			incMonth();
		}
	}
}

void Date::incMonth(int n)
{
	for (int i = 0; i < n; i++)
	{
		month++;
		if (month > 12)
		{
			month = 1;
			incYear();
		}
	}
	int dim = (month == 2 && isLeapYear()) ? 29 : daysInMonth[month];
	if (day > dim)
	{
		day = dim;
	}
}

void Date::incYear(int n)
{
	year += n;
	if (year > 3000)
	{
		year = 3000;
	}
	int dim = (month == 2 && isLeapYear()) ? 29 : daysInMonth[month];
	if (day > dim)
	{
		day = dim;
	}
}

// 12/25/2012
String Date::getDateInFormat1() const
{
	return CMath::toString(month).concatenate(String("/"))
		.concatenate(CMath::toString(day))
		.concatenate(String("/"))
		.concatenate(CMath::toString(year));
}

// December 25, 2012
String Date::getDateInFormat2() const
{
	return String(fullNames[month]).concatenate(String(" "))
		.concatenate(CMath::toString(day))
		.concatenate(String(", "))
		.concatenate(CMath::toString(year));
}

// 25-Dec-2012
String Date::getDateInFormat3() const
{
	return CMath::toString(day).concatenate(String("-"))
		.concatenate(String(names[month]))
		.concatenate(String("-"))
		.concatenate(CMath::toString(year));
}
