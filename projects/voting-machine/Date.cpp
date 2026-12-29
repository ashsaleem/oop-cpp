#include<iostream>
#include"String.h"
#include"Math.h"
#include"Date.h"
#include <cstdlib>
using namespace std;

const int Date::daysInMonth[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };

static const char* fullNames[13] = { "", "January", "February", "March", "April", "May", "June", "July" , "August", "September", "October", "November", "December" };

static const char* names[13] = { "","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec" };

bool Date::isValidDate(int d, int m, int y)const
{
	int dim;
	if (m == 2 && isLeapYear(y))
	{
		dim = 29;
	}
	else
	{
		dim = daysInMonth[m];
	}
	if ((y >= 1500 && y <= 3000) && (m >= 1 && m <= 12) && (d >= 1 && d <= dim))
	{
		return true;
	}
	return false;
}

bool Date::isLeapYear(int y) const
{
	return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

Date::Date() :day(14), month(10), year(2019)
{
}

Date::Date(int d, int m, int y) :Date()
{
	setDate(d, m, y);
}

void Date::setDate(int d, int m, int y)
{
	if (isValidDate(d, m, y))
	{
		day = d;
		month = m;
		year = y;
	}
	else
	{
		cout << "Invalid Date";
	}

}

void Date::setDay(int d)
{
	int dim = (month == 2 && isLeapYear(year)) ? 29 : daysInMonth[month];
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

//void Date::printFormat1() const
//{
//	getDateInFormat1().display();
//}
//
//void Date::printFormat2() const
//{
//	getDateInFormat2().display();
//}
//
//void Date::printFormat3() const
//{
//	getDateInFormat3().display();
//}

void Date::incDay(int n)
{
	for (int i = 0; i < n; i++)
	{
		int dim = (month == 2 && isLeapYear(year)) ? 29 : daysInMonth[month];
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
	int dim = (month == 2 && isLeapYear(year)) ? 29 : daysInMonth[month];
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
	int dim = (month == 2 && isLeapYear(year)) ? 29 : daysInMonth[month];
	if (day > dim)
	{
		day = dim;
	}
}

//String Date::getDateInFormat1() const
//{
//	String date;
//	if (day < 10)
//	{
//		date.concatEqual(String("0"));
//	}
//	date.concatEqual(CMath::toString(day));
//	date.concatEqual(String("/"));
//	if (month < 10)
//	{
//		date.concatEqual(String("0"));
//	}
//	date.concatEqual(CMath::toString(month));
//	date.concatEqual(String("/"));
//	date.concatEqual(CMath::toString(year));
//	return date;
//}
//
//// December 25, 2012
//String Date::getDateInFormat2() const
//{
//	String date;
//	date.concatEqual(String(fullNames[month]));
//	date.concatEqual(String(" "));
//	date.concatEqual(CMath::toString(day));
//	date.concatEqual(String(", "));
//	date.concatEqual(CMath::toString(year));
//	return date;
//}
//
//// 25-Dec-2012
//String Date::getDateInFormat3() const
//{
//	String date;
//	date.concatEqual(CMath::toString(day));
//	date.concatEqual(String("-"));
//	date.concatEqual(String(names[month]));
//	date.concatEqual(String("-"));
//	date.concatEqual(CMath::toString(year));
//	return date;
//}
//
