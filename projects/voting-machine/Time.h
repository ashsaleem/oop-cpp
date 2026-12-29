#ifndef Time_H
#define Time_H



class Time
{
	int hours;
	int minutes;
	int seconds;

public:
	Time();
	Time(int, int, int);
	void setHour(int h);
	void setMinute(int m);
	void setSecond(int s);
	void setTime(int h, int m, int s);
	int getHour()const;
	int getMinute()const;
	int getSecond()const;
	void incSec(int = 1);
	void printTwelveHourFormat()const;
	void printTwentyFourHourFormat()const;
	void incMin(int = 1);
	void incHour(int = 1);

};

#endif
