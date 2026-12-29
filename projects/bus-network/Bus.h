#ifndef BUS_H
#define BUS_H

#include"StringOperatorOverloading.h"
class Driver;
class Bus
{
	String regNum;
	int capacity;
	Driver* driverAssigned;
	
public:
	Bus(String rn, int cap);
	String getRegistrationNumber();
	Driver getAssignedDriver();
	void assignDriver(Driver*);
	void unAssignDriver();
	bool hasDriver(Driver*);
	void display();
};

#endif
