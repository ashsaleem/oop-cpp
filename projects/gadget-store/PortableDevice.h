#ifndef PORTABLEDEVICE_H
#define PORTABLEDEVICE_H
#include"Device.h"
#include <iomanip>
#include <iostream>
#include"String.h"
using namespace std;
class PortableDevice:public Device
{
	int battery;
protected:
	void setBattery(int b);

public:
	PortableDevice(double p, String m, String br , int b);
	void charge(int amount);
	int getBattery() const;
	void print() const;
};
#endif
