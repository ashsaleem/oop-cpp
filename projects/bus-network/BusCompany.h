//#include"Driver.h"
//#include"Bus.h"
//#include"TransportNetwork.h"
#ifndef BUSCOMPANY_H
#define BUSCOMPANY_H
#include"StringOperatorOverloading.h"


class Bus;
class Driver;
class BusCompany
{
	static int autoCompanyID;
	int autoDriverID;
	int companyID;
	String companyName;
	Bus** buses;
	int busCount;
	int busCapacity;
	Driver** drivers;
	int driverCount;
	int driverCapacity;
public:
	BusCompany(const BusCompany&) = delete;
	BusCompany& operator = (const BusCompany&) = delete;
	BusCompany(const String& name, int initialBusCapacity, int initialDriverCapacity);
	String getName();
	void addBus(const String& registrationNumber, int passengerCapacity);
	int addDriver(const String& name);
	void assignDriver(const String& busRegNum, int driverId);
	void unassignDriver(int driverId);
	void removeBus(const String& regNum);
	void removeDriver(int driverId);
	void displayCompany();
	int getCompanyID();
	~BusCompany();
};

#endif
