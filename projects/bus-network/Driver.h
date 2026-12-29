#ifndef DRIVER_H
#include"Bus.h"
#define DRIVER_H
#include"StringOperatorOverloading.h"
class Bus;
class Driver
{
	int id;
	String name;
	Bus* busAssigned;
	
public:
	Driver(const int& drId, const String& nm);
	Bus getAssignedBus();
	void assignBus(Bus*);
	void unAssignBus();
	bool hasBus(Bus*);
	int getDriverID();
	String getDriverName();
	void display();
};

#endif
