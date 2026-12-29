#include"Driver.h"
#include"Bus.h"
#include"StringOperatorOverloading.h"
#include<iostream>
using namespace std;
//#include"BusCompany.h"
//#include"TransportNetwork.h"


Bus::Bus(String rn, int cap):regNum(rn),capacity(cap),driverAssigned(nullptr)
{
}

String Bus::getRegistrationNumber()
{
	return regNum;
}

Driver Bus::getAssignedDriver()
{
	return *driverAssigned;
}

void Bus::assignDriver(Driver*status)
{
	driverAssigned= status;
}

void Bus::unAssignDriver()
{
	driverAssigned = nullptr;
}

void Bus::display()
{
	cout << "Capacity :" << capacity << endl;
	cout << "RegistrationNumber:" << regNum << endl;
	if (driverAssigned != nullptr)
	{
		cout << "Driver ID: " << driverAssigned->getDriverID() << endl;
	}
	else
	{
		cout << "Driver ID Not Assigned" << endl;
	}
}

bool Bus::hasDriver(Driver* d)
{
	return driverAssigned == d;
}
