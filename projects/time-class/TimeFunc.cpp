#include"TimeFunc.h"
#include<iostream>
using namespace std;

void Time::setHour(int h)
{
	if (h >= 0 && h <= 23)
	{
		hours = h;
	}
}

void Time::setMinute(int m)
{
	if (m >= 0 && m <= 59)
	{
		minutes = m;
	}
}

void Time::setSecond(int s)
{
	if (s >= 0 && s <= 59)
	{
		seconds = s;
	}
}

void Time::setTime(int h, int m, int s)
{
	setHour(h);
	setMinute(m);
	setSecond(s);
}

int Time::getHour()
{
	return hours;
}

int Time::getMinute()
{
	return minutes;
}

int Time::getSecond()
{
	return seconds;
}

void Time::incSec(int s)
{
	int totalSec=seconds + s ;
	seconds = totalSec % 60;
	incMin(totalSec / 60);
	
}

void Time::incMin(int m) 
{
	int totalMin = minutes + m;
	incHour((totalMin) / 60);
	minutes = totalMin % 60;
			
	
}

void Time::incHour(int h) {

	int totalHours = hours + h;
	hours = totalHours % 24;
}

void Time::printTwelveHourFormat()
{

	if (hours < 12 && hours > 0) 
	{

		cout << hours  << ":" << minutes << ":" << seconds << " AM" << endl;
	}
	else if(hours > 12) 
	{

		cout << hours - 12 << ":" << minutes << ":" << seconds << " PM" << endl;
	}
	else if (hours == 12)
	{
		cout << hours << ":" << minutes << ":" << seconds << " PM" << endl;
	} 
	else
		cout << hours+12 << ":" << minutes << ":" << seconds << " AM" << endl;

}

void Time::printTwentyFourHourFormat()
{
	cout << hours << ":" << minutes << ":" << seconds << endl;
}
