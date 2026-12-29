#ifndef DEVICE_H
#define DEVICE_H
#include <iomanip>
#include <iostream>
#include"String.h"
using namespace std;

class Device
{
	double price;
	String brand, model;
protected:
	void setPrice(double p);
	void print() const;
public:
	Device(const double p,const String m,const String br);
	double getPrice() const;
	void discount(double percent);
	
};
#endif
