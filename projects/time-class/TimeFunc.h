#ifndef TimeFunc_H
#define TimeFunc_H

class Time
{
	int hours = 0;
	int minutes = 0;
	int seconds = 0;

public:
	void setHour(int h);
	void setMinute(int m);
	void setSecond(int s);
	void setTime(int h, int m, int s);
	int getHour();
	int getMinute();
	int getSecond();
	void incSec(int = 1);
	void printTwelveHourFormat();
	void printTwentyFourHourFormat();
	void incMin(int = 1);
	void incHour(int = 1);

};

#endif
