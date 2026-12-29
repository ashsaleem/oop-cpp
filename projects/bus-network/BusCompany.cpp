#include"StringOperatorOverloading.h"
#include"Driver.h"
#include"Bus.h"
#include<iostream>
#include"BusCompany.h"
using namespace std;


BusCompany::BusCompany(const String& name, int initialBusCapacity, int initialDriverCapacity):autoDriverID(0),companyID(++autoCompanyID), companyName(name), buses(new Bus*[initialBusCapacity]), busCount(0), busCapacity(initialBusCapacity), drivers(new Driver* [initialDriverCapacity]), driverCount(0), driverCapacity(initialDriverCapacity)
{
	
}
int BusCompany::autoCompanyID = 0;

void BusCompany::addBus(const String & registrationNumber, int passengerCapacity)
{
	if (busCount == busCapacity)
	{
		cout << "No space for more buses" << endl;
		return;
	}
	Bus *temp=new Bus(registrationNumber, passengerCapacity);
	buses[busCount] = temp;
	busCount++;
}

int BusCompany::addDriver(const String& name)
{
	if (driverCount == driverCapacity)
	{
		cout << "No space for more drivers" << endl;
		return -1;
	}
	autoDriverID++;
	Driver * temp = new Driver(autoDriverID, name);
	drivers[driverCount] = temp;
	driverCount++;
	return autoDriverID;
}

String BusCompany::getName()
{
	return companyName;
}

int BusCompany::getCompanyID()
{
	return companyID;
}

void BusCompany::assignDriver(const String& busRegNum, int driverId)
{
	Bus* foundBus = nullptr;
	for (int i = 0; i < busCount; i++)
	{
		if (buses[i]->getRegistrationNumber() == busRegNum)
		{
			foundBus = buses[i];
		}
	}

	Driver* foundDri = nullptr;
	for(int i =0 ; i < driverCount ; i++)
	{
		if (drivers[i]->getDriverID() == driverId)
		{
			foundDri = drivers[i];
		}
	}
	if (foundBus == nullptr || foundDri == nullptr)
	{
		return;
	}
	unassignDriver(driverId);
	for (int i = 0; i < driverCount; i++)
	{
		if (drivers[i]->hasBus(foundBus))
		{
			drivers[i]->unAssignBus();
		}
	}
	foundBus->assignDriver(foundDri);
	foundDri->assignBus(foundBus);
}

void BusCompany::unassignDriver(int driverId)
{
	Driver* foundDri = nullptr;
	for (int i = 0; i < driverCount; i++)
	{
		if (drivers[i]->getDriverID() == driverId)
		{
			foundDri = drivers[i];
		}
	}
	if (foundDri == nullptr)
	{
		return;
	}
	for (int i = 0; i < busCount; i++)
	{
		if (buses[i]->hasDriver(foundDri))
		{
			buses[i]->unAssignDriver();
		}
	}
	foundDri->unAssignBus();
}

void BusCompany::removeBus(const String& regNum)
{
	for (int i = 0; i < busCount; i++)
	{
		if (buses[i]->getRegistrationNumber() == regNum)
		{
			for (int j = 0; j < driverCount; j++)
			{
				if (drivers[j]->hasBus(buses[i]))
				{
					drivers[j]->unAssignBus();
				}
			}
			delete buses[i];
			busCount--;
			buses[i] = buses[busCount];
			return;
		}
	}
}

void BusCompany::removeDriver(int driverId)
{
	unassignDriver(driverId);
	for (int i = 0; i < driverCount; i++)
	{
		if (drivers[i]->getDriverID() == driverId)
		{
			delete drivers[i];
			driverCount--;
			drivers[i] = drivers[driverCount];
			return;
		}
	}
}

void BusCompany::displayCompany()
{
	cout << "Company " << companyID << ": " << companyName << endl;
	for (int i = 0; i < busCount; i++)
	{
		buses[i]->display();
	}
	for (int i = 0; i < driverCount; i++)
	{
		drivers[i]->display();
	}
}

BusCompany::~BusCompany()
{
	for (int i = 0; i < busCount; i++)
	{
		delete buses[i];
	}
	delete[] buses;

	for (int i = 0; i < driverCount; i++)
	{
		delete drivers[i];
	}
	delete[] drivers;
}
